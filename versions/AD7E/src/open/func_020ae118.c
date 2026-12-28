#include "m2c.h"

#include "globals.h"

extern s32 data_0214131c;
extern s32 data_021412f8;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    s32 unk_18;
    u8 unk_1c[0x18];
    s32 unk_34;
    u16 unk_38;
    u8 unk_3a[0x2];
    s32 unk_3c;
    u8 unk_40[0x2];
    s16 unk_42;
    s32 unk_44;
} Obj;

void func_020ae294();
s32 func_02093180();
s32 func_02093170();
void func_020a042c();
void func_0209fb9c();
void func_020a0208();
void func_0209ffe4();
void func_0209fdc0();
M2C_UNK func_020a54c8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209e088();
void func_020a56c0();

void func_020ae118(Obj *arg0, s32 arg1) {
    s32 tmp[3];
    u8 out[0x28];
    s32 x;
    s32 y;

    switch (arg0->unk_00) {
        case 0:
            func_020ae294((s32) arg0);
            break;
        case 1:
            x      = func_02093180();
            y      = func_02093170();
            tmp[0] = 0;
            tmp[2] = x;
            tmp[1] = y;
            switch (arg0->unk_44) {
                case 0:
                    func_020a042c((M2C_UNK) out, (M2C_UNK) tmp, arg0->unk_42);
                    break;
                case 1:
                    func_0209fb9c((M2C_UNK) out, (M2C_UNK) tmp, arg0->unk_42);
                    break;
                case 2:
                    func_020a0208((M2C_UNK) out, (M2C_UNK) tmp, arg0->unk_42);
                    break;
                case 3:
                    func_0209ffe4((M2C_UNK) out, (M2C_UNK) tmp, arg0->unk_42);
                    break;
                case 4:
                    func_0209fdc0((M2C_UNK) out, (M2C_UNK) tmp, arg0->unk_42);
                    break;
            }
            func_020a54c8((s32) arg0 + 4, (s32) arg0 + 4, (M2C_UNK) out, 0x200, 0x200, 0x100);
            break;
        case 2: {
            s32 lim;
            s32 step;

            if (((Unk1 *) data_0215b878)->unk_06 != 0x12) {
                lim  = data_0214131c;
                step = 0x19A;
            } else {
                lim  = data_021412f8;
                step = 0xCD;
            }
            if (arg0->unk_34 < lim) {
                arg0->unk_34 += step;
            }
            func_0209e088((s32) arg0 + 4, arg0->unk_34, arg0->unk_38, arg0->unk_3c);
            arg0->unk_18 += 0x14000;
            break;
        }
    }
    func_020a56c0((s32) arg0 + 4, arg1);
}
