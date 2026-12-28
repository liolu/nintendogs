/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    void *unk_04;
    u8 unk_08[0xc];
    s32 unk_14;
} Unk1;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04[0xa];
    u16 unk_0e;
} Obj;

M2C_UNK func_020865dc();                            /* extern */
M2C_UNK func_020899d8();                            /* extern */
M2C_UNK func_0208a6e8();                            /* extern */
M2C_UNK func_0203d1d0();                            /* extern */
M2C_UNK func_020bd388();                            /* extern */
M2C_UNK func_020bdcd8();                            /* extern */
M2C_UNK func_0208b9c8();                            /* extern */
M2C_UNK func_0208ce94();                            /* extern */
M2C_UNK func_0208da38();                            /* extern */
M2C_UNK func_0208eb6c();                            /* extern */
M2C_UNK func_02091c64();                            /* extern */
M2C_UNK func_020968e0();                            /* extern */
M2C_UNK func_020968fc();                            /* extern */
M2C_UNK func_0209691c();                            /* extern */
M2C_UNK func_02096ca0(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02097c18(M2C_UNK, u16, M2C_UNK);       /* extern */
M2C_UNK func_02098b20();                            /* extern */
M2C_UNK func_02098c94();                            /* extern */
M2C_UNK func_0209b79c();                            /* extern */
M2C_UNK func_020fdb14();                            /* extern */
M2C_UNK func_020ea120();                            /* extern */
M2C_UNK func_020ed7c0();                            /* extern */
M2C_UNK func_020f5be0();                            /* extern */
s32 func_020f62c8();                                /* extern */
s32 func_020f62e4();                                /* extern */
M2C_UNK func_020a86e0();                            /* extern */
M2C_UNK func_020ab76c();                            /* extern */
M2C_UNK func_020ac890();                            /* extern */
M2C_UNK func_020b2af0();                            /* extern */
M2C_UNK func_020b3994();                            /* extern */
M2C_UNK func_ov004_021675fc();                      /* extern */
M2C_UNK func_ov004_02171890();                      /* extern */
s32 func_ov004_0217193c();                          /* extern */
M2C_UNK func_ov005_02167bac();                      /* extern */
s32 func_ov005_02167dc4();                          /* extern */
M2C_UNK func_ov006_02167608();                      /* extern */
M2C_UNK func_ov006_02168268();                      /* extern */
extern s32 data_02143b78;
extern s32 data_0215ec98;
extern void *data_0215ca34;
extern void *data_0215ca3c;

void func_020a7090(void) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (!(((Obj *) data_0215ca3c)->unk_00 & 0x8000)) {
        func_0208b9c8();
    }
    func_020ea120();
    func_02098c94();
    func_020bd388();
    if (((Unk1 *) data_0215ca34)->unk_14 != 0) {
        func_ov006_02168268();
        func_ov006_02167608();
    }
    if (data_02143b78 == 0x17) {
        if (func_ov005_02167dc4() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov005_02167bac();
    }
    if (data_02143b78 == 0x16) {
        if (func_ov004_0217193c() != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        func_ov004_02171890();
    }
    func_020ed7c0();
    func_020bdcd8();
    func_020ac890();
    func_0203d1d0();
    func_0208da38();
    if (func_020f62c8() != 0) {
        func_020f5be0();
    }
    func_020a86e0();
    if (func_020f62e4() != 0) {
        func_ov004_021675fc();
    }
    if (data_0215ec98 != 0) {
        func_020fdb14();
    }
    func_020b2af0();
    func_02091c64();
    func_0208ce94();
    temp_r0 = ((Obj *) data_0215ca3c)->unk_00;
    switch (temp_r0) {
        default:
            break;
        case 6:
            func_02097c18(0, 0U, 0);
            func_0209691c();
            func_02096ca0(0, 0U, 0, 1);
            func_020968fc();
            break;
        case 7:
            if (M2C_FIELD(((Unk1 *) data_0215ca34)->unk_04, s32 *, 0x18) != 0xC) {
                func_02097c18(0, 0U, 0);
                func_0209691c();
                func_02096ca0(0, 0U, 0, 1);
                func_020968fc();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (((Unk1 *) data_0215ca34)->unk_00 != 0) {
                func_02097c18(0, 0U, 0);
                func_02097c18(1, ((Obj *) data_0215ca3c)->unk_0e, 0);
                func_0209691c();
                func_02096ca0(1, ((Obj *) data_0215ca3c)->unk_0e, 0, 1);
                func_02096ca0(0, 0U, 0, 1);
                func_020968fc();
            }
            break;
    }
    func_020968e0();
    func_0208eb6c();
    func_0209b79c();
    func_020ab76c();
    func_020b3994();
    func_0208a6e8();
    func_020899d8();
    func_020865dc();
    data_0215ca34 = NULL;
    if (((Obj *) data_0215ca3c)->unk_02 == 0xFFFF) {
        return;
    }
    func_02098b20();
}
