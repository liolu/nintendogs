/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*Callback)(void);

extern Callback data_02156040;
extern u8 data_02156054[];

u32 func_02080b08(void);
void func_02080b1c(u32 irq_state);
int func_02087328(void *entry);
void func_020872ac(void *entry);

/* Install a new callback with interrupts off and return the previous one.
   The attached entry is dropped if it was active. */
Callback func_0208845c(Callback callback) {
    u32 irq_state     = func_02080b08();
    Callback previous = data_02156040;
    int active        = func_02087328(data_02156054);

    data_02156040 = callback;
    if (active) {
        func_020872ac(data_02156054);
    }
    func_02080b1c(irq_state);
    return previous;
}
