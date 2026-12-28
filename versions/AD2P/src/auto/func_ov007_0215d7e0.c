/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

void *func_020d6d38(void);
s32 func_0206519c(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov007_0215c208(void);

void func_ov007_0215d7e0(s32 arg0, u32 arg1) {
    if (arg1 > *(u16 *) ((u8 *) func_020d6d38() + 0x34)) {
        return;
    }
    if (((Obj *) data_ov007_02160be0)->unk_3c == 0) {
        return;
    }
    ((Obj *) data_ov007_02160be0)->unk_3c = 0;
    if (func_0206519c(func_ov007_0215c208, 0, arg0, arg1, 0xFFFF, 5, 2) != 2) {
        ((Obj *) data_ov007_02160be0)->unk_3c = 1;
    }
}
