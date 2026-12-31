/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*Callback)(void);

extern Callback data_02152040;
extern u8 data_02152054[];

u32 func_02080448(void);
void func_0208045c(u32 irq_state);
int func_02086c24(void *entry);
void func_02086ba8(void *entry);

/* Install a new callback with interrupts off and return the previous one.
   The attached entry is dropped if it was active. */
Callback func_02087ce4(Callback callback) {
    u32 irq_state     = func_02080448();
    Callback previous = data_02152040;
    int active        = func_02086c24(data_02152054);

    data_02152040 = callback;
    if (active) {
        func_02086ba8(data_02152054);
    }
    func_0208045c(irq_state);
    return previous;
}
