/* compiler: 1.2/base */
/* func_020d6740 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215cafc;
extern u32 data_0215caf8;
extern u16 data_0215cae8;
extern u16 func_0205f898(void);

u32 func_020d77f8(u8 *param_1) {
    u32 ok;

    if (*(u16 *) (param_1 + 2) == 0) {
        data_0215cafc = 0;
        data_0215caf8 = 3;
        ok            = 1;
    } else {
        ok            = 0;
        data_0215cafc = ok;
    }
    if (ok != 0) {
        if (data_0215cae8 == 0) {
            data_0215cae8 = func_0205f898();
        }
        return 1;
    }
    return 0;
}
