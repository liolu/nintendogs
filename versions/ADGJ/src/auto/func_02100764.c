/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa];
    s16 unk_0a;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 pad_6[0x2];
    u16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    u8 pad_10[0x8];
    s16 unk_18;
    s16 unk_1a;
    u8 pad_1c[0x10];
    s32 unk_2c;
    s32 unk_30;
    u8 pad_34[0xc];
    u16 unk_40;
    u8 pad_42[0x2];
    s16 unk_44;
    u8 pad_46[0x2];
    s16 unk_48;
    u8 pad_4a[0xa];
    s16 unk_54;
    u8 pad_56[0x2];
    s16 unk_58;
    u8 pad_5a[0x2];
} Obj;
s32 func_02100d80(void *arg0);
void func_02100a8c(void *arg0);
void func_02100970(void *arg0);
s32 func_02100764(Obj *arg0) {
    s32 var_r4;
    s32 i;

    var_r4       = 0;
    arg0->unk_02 = 0;
    if ((s32) arg0->unk_0e > 0) {
        arg0->unk_0e = arg0->unk_0e - 1;
    }
    switch ((s32) arg0->unk_00) {
        case 0:
            break;
        case 1:
            var_r4 = 0;
            switch (M2C_FIELD(arg0->unk_2c, u8 *, 0)) {
                case 1:
                    var_r4 = func_02100d80(arg0);
                    break;
                case 2:
                    func_02100a8c(arg0);
                    break;
                case 3:
                    func_02100970(arg0);
                    break;
            }
            break;
        case 2:
            break;
        case 3:
            if (arg0->unk_40 != 0) {
                arg0->unk_00 = 1;
                arg0->unk_08 = arg0->unk_08 & ~1;
                arg0->unk_08 = arg0->unk_08 & ~2;
                arg0->unk_02 = 2;
                i            = 0;
                if (arg0->unk_54 > 0) {
                    do {
                        ((s16 *) ((s8 *) (u8 *) arg0 + 0x56))[i] = 0;
                        i++;
                    } while (i < arg0->unk_54);
                }
                arg0->unk_54 = 0;
                arg0->unk_04 = (s16) ((Unk1 *) &data_0212f454)->unk_0a;
            }
            break;
        case 4:
            arg0->unk_0a = arg0->unk_0a - 1;
            if ((s32) arg0->unk_0a <= 0) {
                arg0->unk_00 = 1;
            }
            break;
        case 5:
            if ((s32) arg0->unk_44 >= 0) {
                arg0->unk_00 = 1;
            }
            break;
        case 6:
            arg0->unk_0a = arg0->unk_0a - 1;
            if ((s32) arg0->unk_0a <= 0) {
                arg0->unk_00 = 1;
                arg0->unk_18 = 0;
            }
            break;
        case 7:
            arg0->unk_0a = arg0->unk_0a - 1;
            if ((s32) arg0->unk_0a <= 0) {
                arg0->unk_00 = 1;
                arg0->unk_08 = 0;
                arg0->unk_18 = 1;
                arg0->unk_0c = 0x1E;
                arg0->unk_04 = (s16) ((Unk1 *) &data_0212f454)->unk_0a;
                arg0->unk_02 = 2;
                i            = 0;
                if (arg0->unk_54 > 0) {
                    do {
                        ((s16 *) ((s8 *) (u8 *) arg0 + 0x56))[i] = 0;
                        i++;
                    } while (i < arg0->unk_54);
                }
                arg0->unk_54 = 0;
            }
            break;
    }
    arg0->unk_40 = 0;
    return var_r4;
}
