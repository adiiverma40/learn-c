#include <stdio.h>
#include <stdint.h>
typedef enum { OFF = 0, ON = 1 } SwitchState;
typedef union { unsigned int number; unsigned char bytes[sizeof(unsigned int)]; } DataView;
#define FLAG_ACTIVE  (1u << 0)
#define FLAG_VERIFIED (1u << 1)
 
int main(void)
{
    unsigned int status = 0;
    DataView view;
    SwitchState state = ON;
    status |= FLAG_ACTIVE;
    status |= FLAG_VERIFIED;
    printf("Status bits: %u\n", status);
    if (status & FLAG_ACTIVE) printf("Active flag is set\n");
    status &= ~FLAG_VERIFIED;
    printf("After clearing verified: %u\n", status);
    view.number = 0x12345678u;
    printf("Union integer view: %X\n", view.number);
    printf("Switch state: %d\n", state);
    return 0;
}
