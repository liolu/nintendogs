/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*Callback)(void);

extern Callback data_02155440;
extern u8 data_02155454[];

u32 func_020b0e80(void);
void func_020b0e94(u32 irq_state);
int func_020c5af0(void *entry);
void func_020c5a74(void *entry);

/* Install a new callback with interrupts off and return the previous one.
   The attached entry is dropped if it was active. */
Callback func_020c6bb0(Callback callback) {
    u32 irq_state     = func_020b0e80();
    Callback previous = data_02155440;
    int active        = func_020c5af0(data_02155454);

    data_02155440 = callback;
    if (active) {
        func_020c5a74(data_02155454);
    }
    func_020b0e94(irq_state);
    return previous;
}
