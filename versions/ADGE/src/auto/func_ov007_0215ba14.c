/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

extern u8 *data_ov007_0215e7e0;
void *func_020c0834(void);
s32 func_02064db4(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov007_0215a43c(void);

void func_ov007_0215ba14(s32 arg0, u32 arg1) {
    if (arg1 > *(u16 *) ((u8 *) func_020c0834() + 0x34)) {
        return;
    }
    if (((Obj *) data_ov007_0215e7e0)->unk_3c == 0) {
        return;
    }
    ((Obj *) data_ov007_0215e7e0)->unk_3c = 0;
    if (func_02064db4(func_ov007_0215a43c, 0, arg0, arg1, 0xFFFF, 5, 2) != 2) {
        ((Obj *) data_ov007_0215e7e0)->unk_3c = 1;
    }
}
