/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

s32 func_02041a0c(void *);
void func_02047c30(void *, s32);
void func_02032b7c(void *);
s32 func_0202c748(void *, s32);

s32 func_ov002_021891bc(Obj *arg0) {
    s32 r;

    r = func_02041a0c(arg0);
    switch (r) {
        case 0:
            func_02047c30(arg0, 0x30F);
            break;
        case 1:
            func_02047c30(arg0, 0x311);
            break;
        case 2:
            func_02047c30(arg0, 0x312);
            break;
        case 3:
            func_02047c30(arg0, 0x313);
            break;
        default:
            break;
    }
    if (arg0->unk_f0 == 1) {
        func_02032b7c(arg0);
    } else if (func_0202c748(arg0, 1) != 0) {
        func_02032b7c(arg0);
    }
    return 1;
}
