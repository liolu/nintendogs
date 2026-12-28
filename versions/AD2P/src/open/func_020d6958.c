/* compiler: 1.2/base */
/* func_020d68ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02159350[];
extern u8 data_0215934c[];
extern u8 data_0215933c[];
extern s32 func_020647d0(void);
u32 func_020d6958(u8 *param_1) {
    s32 flag;
    if (*(u16 *) (param_1 + 2) == 0) {
        *(u32 *) data_02159350 = 0;
        *(u32 *) data_0215934c = 3;
        flag                   = 1;
    } else {
        *(u32 *) data_02159350 = 0;
        flag                   = 0;
    }
    if (flag != 0) {
        if (*(u16 *) data_0215933c == 0) {
            *(s16 *) data_0215933c = (s16) func_020647d0();
        }
        return 1;
    }
    return 0;
}
