#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 unk_06[0x2];
    u16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    u8 unk_10[0xa];
    s16 unk_1a;
    u8 unk_1c[0x14];
    s32 unk_30;
    u8 unk_34[0x10];
    u16 unk_44;
    u8 unk_46[0x2];
    s16 unk_48;
    u8 unk_4a[0xe];
    s16 unk_58;
} Obj;
extern M2C_UNK data_02130da8;
s32 func_020cc580(void *arg0);
void func_020cc288(void *arg0);
void func_020cc168(void *arg0);
#pragma opt_propagation off
s32 func_020cbf5c(Obj *arg0) {
    s32 var_r4;
    s32 i;

    var_r4                    = 0;
    arg0->unk_02 = 0;
    if ((s32) arg0->unk_0e > 0) {
        arg0->unk_0e = arg0->unk_0e - 1;
    }
    switch ((s32) arg0->unk_00) {
        case 0:
            break;
        case 1:
            var_r4 = 0;
            switch (M2C_FIELD(arg0->unk_30, u8 *, 0)) {
                case 1:
                    var_r4 = func_020cc580(arg0);
                    break;
                case 2:
                    func_020cc288(arg0);
                    break;
                case 3:
                    func_020cc168(arg0);
                    break;
            }
            break;
        case 2:
            break;
        case 3:
            if (arg0->unk_44 != 0) {
                arg0->unk_00 = 1;
                arg0->unk_08 = arg0->unk_08 & ~1;
                arg0->unk_08 = arg0->unk_08 & ~2;
                arg0->unk_02 = 2;
                i                         = 0;
                if (arg0->unk_58 > 0) {
                    do {
                        ((s16 *) ((s8 *) (u8 *) arg0 + 0x5A))[i] = 0;
                        i++;
                    } while (i < arg0->unk_58);
                }
                arg0->unk_58 = 0;
                arg0->unk_04    = (s16) ((Unk1 *) &data_02130da8)->unk_0a;
            }
            break;
        case 4:
            arg0->unk_0a = arg0->unk_0a - 1;
            if ((s32) arg0->unk_0a <= 0) {
                arg0->unk_00 = 1;
            }
            break;
        case 5:
            if ((s32) arg0->unk_48 >= 0) {
                arg0->unk_00 = 1;
            }
            break;
        case 6:
            arg0->unk_0a = arg0->unk_0a - 1;
            if ((s32) arg0->unk_0a <= 0) {
                arg0->unk_00    = 1;
                arg0->unk_1a = 0;
            }
            break;
        case 7:
            arg0->unk_0a = arg0->unk_0a - 1;
            if ((s32) arg0->unk_0a <= 0) {
                arg0->unk_00    = 1;
                arg0->unk_08    = 0;
                arg0->unk_1a = 1;
                arg0->unk_0c  = 0x1E;
                arg0->unk_04    = (s16) ((Unk1 *) &data_02130da8)->unk_0a;
                arg0->unk_02    = 2;
                i                            = 0;
                if (arg0->unk_58 > 0) {
                    do {
                        ((s16 *) ((s8 *) (u8 *) arg0 + 0x5A))[i] = 0;
                        i++;
                    } while (i < arg0->unk_58);
                }
                arg0->unk_58 = 0;
            }
            break;
    }
    arg0->unk_44 = 0;
    return var_r4;
}
