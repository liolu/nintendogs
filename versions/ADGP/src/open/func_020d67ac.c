/* compiler: 1.2/base */
/* func_020d6740 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159350;
extern u32 data_0215934c;
extern u16 data_0215933c;
extern u16 func_020647d0(void);

u32 func_020d67ac(u8 *param_1) {
    u32 ok;

    if (*(u16 *) (param_1 + 2) == 0) {
        data_02159350 = 0;
        data_0215934c = 3;
        ok            = 1;
    } else {
        ok            = 0;
        data_02159350 = ok;
    }
    if (ok != 0) {
        if (data_0215933c == 0) {
            data_0215933c = func_020647d0();
        }
        return 1;
    }
    return 0;
}
