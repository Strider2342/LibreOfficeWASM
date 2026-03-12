#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

/* Process control */

pid_t fork(void) {
    errno = ENOSYS;
    return -1;
}

int execve(const char *pathname, char *const argv[], char *const envp[]) {
    errno = ENOSYS;
    return -1;
}

int system(const char *command) {
    errno = ENOSYS;
    return -1;
}

pid_t waitpid(pid_t pid, int *status, int options) {
    errno = ENOSYS;
    return -1;
}

int kill(pid_t pid, int sig) {
    errno = ENOSYS;
    return -1;
}

/* Pipes */

int pipe(int pipefd[2]) {
    errno = ENOSYS;
    return -1;
}

FILE *popen(const char *command, const char *type) {
    errno = ENOSYS;
    return NULL;
}

int pclose(FILE *stream) {
    errno = ENOSYS;
    return -1;
}

/* Signals */

void (*signal(int signum, void (*handler)(int)))(int) {
    return handler;
}

int sigaction(int signum, const struct sigaction *act, struct sigaction *oldact) {
    return 0;
}

/* Dynamic libraries */

void *dlopen(const char *filename, int flag) {
    errno = ENOSYS;
    return NULL;
}

void *dlsym(void *handle, const char *symbol) {
    errno = ENOSYS;
    return NULL;
}

int dlclose(void *handle) {
    return 0;
}

/* User / permission functions */

uid_t getuid(void) {
    return 1000;
}

gid_t getgid(void) {
    return 1000;
}

int setuid(uid_t uid) {
    return 0;
}

int setgid(gid_t gid) {
    return 0;
}

/* Terminal */

int isatty(int fd) {
    return 0;
}

char *ttyname(int fd) {
    return NULL;
}

/* Daemon */

int daemon(int nochdir, int noclose) {
    errno = ENOSYS;
    return -1;
}
