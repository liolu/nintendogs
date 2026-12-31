/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*Callback)(void);

extern Callback data_021567e8;
extern u8 data_021567fc[];

u32 func_0208134c(void);
void func_02081360(u32 irq_state);
int func_02087b3c(void *entry);
void func_02087ac0(void *entry);

/* Install a new callback with interrupts off and return the previous one.
   The attached entry is dropped if it was active. */
Callback func_02088b60(Callback callback) {
    u32 irq_state     = func_0208134c();
    Callback previous = data_021567e8;
    int active        = func_02087b3c(data_021567fc);

    data_021567e8 = callback;
    if (active) {
        func_02087ac0(data_021567fc);
    }
    func_02081360(irq_state);
    return previous;
}
