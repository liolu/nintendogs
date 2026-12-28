/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

void *func_020d6fc8(void);
s32 func_02065204(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov028_0215cf08(void);

void func_ov028_0215d55c(s32 arg0, u32 arg1) {
    if (arg1 > *(u16 *) ((u8 *) func_020d6fc8() + 0x34)) {
        return;
    }
    if (((Obj *) data_ov028_0215deb0)->unk_30 == 0) {
        return;
    }
    ((Obj *) data_ov028_0215deb0)->unk_30 = 0;
    if (func_02065204(func_ov028_0215cf08, 0, arg0, arg1, 0xFFFF, 5, 2) != 2) {
        ((Obj *) data_ov028_0215deb0)->unk_30 = 1;
    }
}
