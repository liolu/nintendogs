/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 pad_0[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 pad_8[0x4];
    s32 unk_0c;
    u8 pad_10[0x8];
    s32 unk_18;
} Obj;
s32 func_0206b51c(void);
void func_0206b538(void);
void func_0200df84(M2C_UNK, M2C_UNK);
void func_0200ecb4(M2C_UNK);
void func_020cce10(M2C_UNK);
void func_020e9d2c(M2C_UNK);
void func_0206b554(M2C_UNK);
void func_020d2560(Obj *arg0) {
    u16 temp_r0;

    temp_r0 = arg0->unk_04;
    switch (temp_r0) {
        case 0x0:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 2) {
                arg0->unk_04 = 0x100;
                arg0->unk_06 = 0;
            }
            return;
        case 0x1:
            return;
        case 0x100:
            if (func_0206b51c() != 0) {
                arg0->unk_04 = 0x101;
                arg0->unk_06 = 0;
                return;
            }
            if (!(((Unk1 *) &data_02149e64)->unk_02 & 2)) {
                if ((u16) (data_02149e3c & 0xC03) == 0) {
                    return;
                }
            }
            func_0206b538();
            func_0200df84(4, 0x1E);
            func_0200ecb4(0x52);
            return;
        case 0x101:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 4) {
                arg0->unk_04 = 0x102;
                arg0->unk_06 = 0;
                func_020cce10(1);
            }
            return;
        case 0x102:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 2) {
                arg0->unk_04 = 0x103;
                arg0->unk_06 = 0;
                func_020e9d2c(0);
            }
            return;
        case 0x103:
            func_020d2794((s32) arg0);
            return;
        case 0x104:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 0x5A) {
                arg0->unk_04 = 0x105;
                arg0->unk_06 = 0;
                func_0206b554(0);
            }
            return;
        case 0x105:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            arg0->unk_04 = 0x106;
            arg0->unk_06 = 0;
            return;
        case 0x106:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 0x1E) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            return;
    }
}
