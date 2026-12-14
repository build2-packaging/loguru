#include <loguru.hpp>
#include <loguru/loguru.hpp>

#include <string>

#undef NDEBUG
#include <cassert>

static void
callback (void* user_data, const loguru::Message& m)
{
  *static_cast<std::string*> (user_data) = m.message;
}

int main ()
{
  using namespace std;

  // Formatting.
  //
  {
    loguru::Text t (loguru::textprintf (LOGURU_FMT (s) ", " LOGURU_FMT (d), "hello", 42));
    assert (t.c_str () == string ("hello, 42"));
  }

  // Path utilities.
  //
  assert (loguru::filename ("dir/file.cpp") == string ("file.cpp"));

  // Logging to a callback.
  //
  {
    loguru::g_stderr_verbosity = loguru::Verbosity_OFF;

    string s;
    loguru::add_callback ("test", &callback, &s, loguru::Verbosity_INFO);

    LOG_F (INFO, "value: " LOGURU_FMT (d), 123);
    assert (s == "value: 123");

    s.clear ();
    LOG_F (1, "filtered");
    assert (s.empty ());

#if LOGURU_WITH_STREAMS
    LOG_S (INFO) << "value: " << 456;
    assert (s == "value: 456");
#endif

    assert (loguru::remove_callback ("test"));
  }
}
