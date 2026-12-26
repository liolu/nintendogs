#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    M2C_UNK unk_14;
    M2C_UNK unk_18;
    M2C_UNK unk_1c;
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x32];
    u16 unk_32;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    M2C_UNK unk_10;
    M2C_UNK unk_14;
} Obj;
s32 func_0206fff8(void);
M2C_UNK func_02070018(M2C_UNK);
s32 func_0206ee38(M2C_UNK, M2C_UNK);
M2C_UNK func_0206eda0(M2C_UNK, s32);
s32 func_02070144(void);
void func_0206ea70(M2C_UNK, s32, s32, s32);
s32 func_0206f2a4(M2C_UNK arg0, s32 arg1, u8 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_0206e110(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 result;
    Unk2 *r6;
    u8 *rec;
    M2C_UNK r8;
    Unk1 *r11;
    s32 r4;
    M2C_UNK obj;
    s32 tmp;

    result = 0;
    r6     = (Unk2 *) ((u8 *) arg0 + 0x138);
    rec    = (u8 *) arg0 + 0x1d4 + arg1 * 0x68;
    if (*rec == 2) {
        r8 = func_0206fff8() == 0 ? 0xFFFE : 1;
        if (rec[1] == 4) {
            r11 = (Unk1 *) ((u8 *) func_02070018(((Obj *) rec)->unk_10));
            if ((u8 *) r11 != 0) {
                r4 = func_0206ee38(((Obj *) rec)->unk_10, ((Obj *) rec)->unk_14);
                if (r4 != -1) {
                    if (r11->unk_32 == 0) {
                        obj    = func_0206eda0(((Obj *) rec)->unk_10, r4);
                        tmp    = func_02070144();
                        result = func_0206f2a4(arg2, r8, rec[2], ((Obj *) rec)->unk_10, r4, obj, tmp);
                    } else if (r11->unk_32 == 1) {
                        r6->unk_14 = ((Obj *) rec)->unk_10;
                        r6->unk_18 = r4;
                        r6->unk_20     = (s16) func_02070144();
                        r6->unk_1c = 0;
                        func_0206ea70(arg0, 13, arg1, 0);
                        if (r6->unk_1c != 0) {
                            result = func_0206f2a4(arg2, r8, rec[2], r6->unk_14, r6->unk_18,
                                                   r6->unk_1c, r6->unk_20);
                        }
                    }
                }
            }
            *rec = 1;
        }
    }
    return result;
}
