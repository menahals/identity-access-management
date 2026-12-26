// Display the process's real and effective user IDs.
#include <stdio.h>
#include <unistd.h>

int main(void) {
    printf("real user id: %d\n", (int)getuid());
    printf("effective user id: %d\n", (int)geteuid());
    return 0;
}
