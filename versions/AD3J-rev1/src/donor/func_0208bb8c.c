/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*Callback)(void);

extern Callback data_02153698;
extern u8 data_021536ac[];

u32 func_0208120c(void);
void func_02081220(u32 irq_state);
int func_0208aacc(void *entry);
void func_0208aa50(void *entry);

/* Install a new callback with interrupts off and return the previous one.
   The attached entry is dropped if it was active. */
Callback func_0208bb8c(Callback callback) {
    u32 irq_state     = func_0208120c();
    Callback previous = data_02153698;
    int active        = func_0208aacc(data_021536ac);

    data_02153698 = callback;
    if (active) {
        func_0208aa50(data_021536ac);
    }
    func_02081220(irq_state);
    return previous;
}
