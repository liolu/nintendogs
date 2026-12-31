/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xbc];
    s32 unk_bc;
    u8 pad_c0[0xb3e8];
    s32 unk_b4a8;
    s32 unk_b4ac;
    u8 pad_b4b0[0x1390];
} Unk1;

typedef struct {
    s32 unk_00;
    u8 pad_4[0x2f0];
    s32 unk_2f4;
    s32 unk_2f8;
    s32 unk_2fc;
    s32 unk_300;
} Obj;
M2C_UNK func_020a3a70(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003964(void);                        /* extern */
void func_020a43f8(void);                           /* extern */
void func_020bdb00(M2C_UNK);
void func_020af728(M2C_UNK);
s32 func_021060d4(M2C_UNK);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020bb558(Obj *arg0) {
    u16 angle;
    s16 sin;
    s32 v;
    s32 a;
    s32 b;

    if (arg0->unk_2f4 != 0) {
        if ((s32) arg0->unk_00 < 0x19) {
            func_020a3a70(2, 8, 1);
            angle         = (u16) ((((u32) (arg0->unk_00 << 16)) >> 1) / 25 + 0xC000);
            sin           = *(s16 *) (((char *) data_02124ae0) + ((angle >> 4) * 4));
            v             = (s32) (((u32) ((sin + 0x1000) * 12) << 4) >> 16);
            a             = v << 7;
            b             = v * -192;
            arg0->unk_2f8 = a / 25;
            arg0->unk_2fc = b / 25;
            arg0->unk_00  = arg0->unk_00 + 1;
            return;
        }
        ((Unk1 *) data_02153740)->unk_b4a8 = 1;
        ((Unk1 *) data_02153740)->unk_b4ac = 1;
        func_020a3a70(2, 8, 0);
        arg0->unk_2f4 = 0;
        arg0->unk_300 = 1;
        func_020a43f8();
        return;
    }
    if ((s32) arg0->unk_00 < 0x10) {
        arg0->unk_00 = arg0->unk_00 + 1;
        return;
    }
    if (((Unk1 *) data_02153740)->unk_bc == 4) {
        func_020a43f8();
        return;
    }
    if (func_02003964() == 0) {
        return;
    }
    func_020a43f8();
}
