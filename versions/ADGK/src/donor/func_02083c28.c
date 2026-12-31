/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*Callback)(void);

extern Callback data_021589e8;
extern u8 data_021589fc[];

u32 func_0207c414(void);
void func_0207c428(u32 irq_state);
int func_02082c04(void *entry);
void func_02082b88(void *entry);

/* Install a new callback with interrupts off and return the previous one.
   The attached entry is dropped if it was active. */
Callback func_02083c28(Callback callback) {
    u32 irq_state     = func_0207c414();
    Callback previous = data_021589e8;
    int active        = func_02082c04(data_021589fc);

    data_021589e8 = callback;
    if (active) {
        func_02082b88(data_021589fc);
    }
    func_0207c428(irq_state);
    return previous;
}
