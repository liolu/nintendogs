/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*Callback)(void);

extern Callback data_021541e0;
extern u8 data_021541f4[];

u32 func_02080c28(void);
void func_02080c3c(u32 irq_state);
int func_02087354(void *entry);
void func_020872d8(void *entry);

/* Install a new callback with interrupts off and return the previous one.
   The attached entry is dropped if it was active. */
Callback func_02088414(Callback callback) {
    u32 irq_state     = func_02080c28();
    Callback previous = data_021541e0;
    int active        = func_02087354(data_021541f4);

    data_021541e0 = callback;
    if (active) {
        func_020872d8(data_021541f4);
    }
    func_02080c3c(irq_state);
    return previous;
}
