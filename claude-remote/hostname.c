/* Claude Code labels this machine with gethostname(), and has no option to change the label.
   The Supervisor fixes the container hostname to <repo hash>-claude-remote, and sethostname()
   would need SYS_ADMIN. So this is preloaded into the Remote Control servers instead. */
#include <errno.h>
#include <string.h>

int gethostname(char *name, size_t len) {
  static const char host[] = "ha-claude-remote";
  if (len < sizeof host) {
    errno = ENAMETOOLONG;
    return -1;
  }
  memcpy(name, host, sizeof host);
  return 0;
}
