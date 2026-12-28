/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x11a];
    u16 unk_11a;
    u8 unk_11c[0xe];
    s16 unk_12a;
} Unk1;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Obj;

s32 func_020241b0();                                /* extern */
s32 func_0202e30c(void *);                          /* extern */
s32 func_0202e340(void *);                          /* extern */
s32 func_02039d34(void *);                          /* extern */
s32 func_02044c08(s32);                             /* extern */
M2C_UNK func_020bc120(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020bc6d0();                                /* extern */

void func_ov003_0218bf70(Unk1 *arg0, s32 arg1) {
    s32 temp_r0;
    Unk2 *temp_r4;

    temp_r0 = ((Obj *) data_02159b2c)->unk_84 & 2;
    if ((temp_r0 != 0) && (func_02044c08(temp_r0) == 0) && (func_020241b0() == 0) && (arg1 == 0)) {
        arg0->unk_12a = (s16) (arg0->unk_12a + 1);
    }
    if (!(((Obj *) data_02159b2c)->unk_84 & 1)) {
        arg0->unk_11a = (u16) (arg0->unk_11a + 1);
        if ((u32) arg0->unk_11a > 0x3CU) {
            arg0->unk_12a = 0;
        }
    } else {
        arg0->unk_11a = 0U;
    }
    if ((s32) arg0->unk_12a < 4) {
        return;
    }
    if (func_0202e340(arg0) != 0) {
        return;
    }
    temp_r0 = func_0202e30c(arg0);
    if (temp_r0 != 0) {
        return;
    }
    temp_r0 = func_02044c08(temp_r0);
    if (temp_r0 != 0) {
        return;
    }
    if (func_020241b0() != 0) {
        return;
    }
    arg0->unk_12a = 0;
    if (func_02039d34(arg0) == 0) {
        return;
    }
    func_020bc120(1, -1);
    temp_r4         = (Unk2 *) ((u8 *) func_020bc6d0() + 0x88);
    temp_r4->unk_6c = 0;
}
