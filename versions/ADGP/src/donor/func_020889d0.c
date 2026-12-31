/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*Callback)(void);

extern Callback data_02155f60;
extern u8 data_02155f74[];

u32 func_0208112c(void);
void func_02081140(u32 irq_state);
int func_0208789c(void *entry);
void func_02087820(void *entry);

/* Install a new callback with interrupts off and return the previous one.
   The attached entry is dropped if it was active. */
Callback func_020889d0(Callback callback) {
    u32 irq_state     = func_0208112c();
    Callback previous = data_02155f60;
    int active        = func_0208789c(data_02155f74);

    data_02155f60 = callback;
    if (active) {
        func_02087820(data_02155f74);
    }
    func_02081140(irq_state);
    return previous;
}
