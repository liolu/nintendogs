/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Obj;

s32 func_0207d024(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0207d1a0(s32, void *);                 /* extern */
void *func_0207de9c(s32, s32, M2C_UNK);             /* extern */

void *func_020722d0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0_2;
    Obj *temp_r0;

    temp_r0 = (Obj *) (func_0207de9c(*arg0, ((arg1 + 0x1F) & ~0x1F) + 0x20, 0x20));
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r0_2                       = func_0207d024(((s8 *) arg0 + 4), 0);
    temp_r0->unk_08    = arg1;
    temp_r0->unk_0c  = arg2;
    temp_r0->unk_10 = arg3;
    temp_r0->unk_14 = arg4;
    func_0207d1a0(temp_r0_2, temp_r0);
    return (u8 *) temp_r0 + 0x20;
}
