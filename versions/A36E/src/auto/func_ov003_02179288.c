/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Triple;

s32 func_0200f8d0(void *);
s32 func_0203527c(void *);
s32 func_0203501c(void *);
s32 func_0202cd40(void *, s32, s32, s32);
M2C_UNK func_ov003_02194390(void *, s32, M2C_UNK);
M2C_UNK func_ov003_02188350(void *, s32, s32);

void func_ov003_02179288(void *arg0) {
    s32 temp_r0_3;
    u8 *temp_r0;

    temp_r0                           = ((Obj *) data_021538d8)->unk_1c;
    *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) (temp_r0 + 0x30);
    if (func_0200f8d0(arg0) != 0) {
        return;
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    temp_r0_3 = func_0203501c(arg0);
    if (func_0202cd40(arg0, 0, temp_r0_3, 1) != 0) {
        return;
    }
    if (temp_r0_3 != 0) {
        func_ov003_02194390(arg0, temp_r0_3, 0);
        return;
    }
    func_ov003_02188350(arg0, 0, 0);
}
