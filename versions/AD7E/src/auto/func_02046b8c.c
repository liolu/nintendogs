/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_020276c4(M2C_UNK, M2C_UNK);
void func_0202fdec(M2C_UNK);
s32 func_020365e8(s32);
M2C_UNK func_020374c0(M2C_UNK, M2C_UNK);
void func_020394b8(M2C_UNK);
void func_0203e978(s32, s32);
s32 func_02044a2c(void);

void func_02046b8c(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0_2;

    temp_r0 = func_020365e8((s32) arg0);
    if (temp_r0 != 0) {
        func_020394b8((s32) arg0);
        func_020276c4(temp_r0, (s32) arg0 + 0x278);
        func_020374c0((s32) arg0, 0x300);
    }
    if ((u32) arg0->unk_fc <= 0x28U) {
        return;
    }
    temp_r5 = func_020365e8((s32) arg0);
    if (!(func_02044a2c() & 0x20)) {
        func_0202fdec((s32) arg0);
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    temp_r1        = (*data_0214fb88 * 0x10DCD) + 1;
    *data_0214fb88 = temp_r1;
    temp_r0_2      = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_0203e978((s32) arg0, 0x2CD);
            return;
        case 1:
            func_0203e978((s32) arg0, 0x2CE);
            return;
    }
}
