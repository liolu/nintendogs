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

M2C_UNK func_020034a8();                            /* extern */
M2C_UNK func_020068a4();                            /* extern */
M2C_UNK func_020075b4();                            /* extern */
M2C_UNK func_02042100();                            /* extern */
M2C_UNK func_020bc2c0();                            /* extern */
M2C_UNK func_020bcc10();                            /* extern */
M2C_UNK func_0208af7c();                            /* extern */
M2C_UNK func_0208c564();                            /* extern */
M2C_UNK func_0208d18c();                            /* extern */
M2C_UNK func_0208e36c();                            /* extern */
M2C_UNK func_02090e30();                            /* extern */
M2C_UNK func_020959d0();                            /* extern */
M2C_UNK func_020959ec();                            /* extern */
M2C_UNK func_02095a0c();                            /* extern */
M2C_UNK func_02095d6c(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02096c20(M2C_UNK, u16, M2C_UNK);       /* extern */
M2C_UNK func_020979cc();                            /* extern */
M2C_UNK func_02097b40();                            /* extern */
M2C_UNK func_0209a62c();                            /* extern */
M2C_UNK func_020fcaa4();                            /* extern */
M2C_UNK func_020e9078();                            /* extern */
M2C_UNK func_020ec718();                            /* extern */
M2C_UNK func_020f4b38();                            /* extern */
s32 func_020f5220();                                /* extern */
s32 func_020f523c();                                /* extern */
M2C_UNK func_020a74ec();                            /* extern */
M2C_UNK func_020aa5a8();                            /* extern */
M2C_UNK func_020ab6cc();                            /* extern */
M2C_UNK func_020b19d0();                            /* extern */
M2C_UNK func_020b2874();                            /* extern */
M2C_UNK func_ov004_021646fc();                      /* extern */
M2C_UNK func_ov004_0216e990();                      /* extern */
s32 func_ov004_0216ea3c();                          /* extern */
M2C_UNK func_ov005_02164cac();                      /* extern */
s32 func_ov005_02164ec4();                          /* extern */
M2C_UNK func_ov006_02164708();                      /* extern */
M2C_UNK func_ov006_02165368();                      /* extern */
extern s32 data_0214193c;
extern s32 data_0215be48;
extern void *data_02159424;
extern void *data_0215942c;

void func_020a5e9c(void) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (!(((Obj *) data_0215942c)->unk_00 & 0x8000)) {
        func_0208af7c();
    }
    func_020e9078();
    func_02097b40();
    func_020bc2c0();
    if (((Unk1 *) data_02159424)->unk_14 != 0) {
        func_ov006_02165368();
        func_ov006_02164708();
    }
    if (data_0214193c == 0x17) {
        if (func_ov005_02164ec4() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov005_02164cac();
    }
    if (data_0214193c == 0x16) {
        if (func_ov004_0216ea3c() != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        func_ov004_0216e990();
    }
    func_020ec718();
    func_020bcc10();
    func_020ab6cc();
    func_02042100();
    func_0208d18c();
    if (func_020f5220() != 0) {
        func_020f4b38();
    }
    func_020a74ec();
    if (func_020f523c() != 0) {
        func_ov004_021646fc();
    }
    if (data_0215be48 != 0) {
        func_020fcaa4();
    }
    func_020b19d0();
    func_02090e30();
    func_0208c564();
    temp_r0 = ((Obj *) data_0215942c)->unk_00;
    switch (temp_r0) {
        default:
            break;
        case 6:
            func_02096c20(0, 0U, 0);
            func_02095a0c();
            func_02095d6c(0, 0U, 0, 1);
            func_020959ec();
            break;
        case 7:
            if (M2C_FIELD(((Unk1 *) data_02159424)->unk_04, s32 *, 0x18) != 0xC) {
                func_02096c20(0, 0U, 0);
                func_02095a0c();
                func_02095d6c(0, 0U, 0, 1);
                func_020959ec();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (((Unk1 *) data_02159424)->unk_00 != 0) {
                func_02096c20(0, 0U, 0);
                func_02096c20(1, ((Obj *) data_0215942c)->unk_0e, 0);
                func_02095a0c();
                func_02095d6c(1, ((Obj *) data_0215942c)->unk_0e, 0, 1);
                func_02095d6c(0, 0U, 0, 1);
                func_020959ec();
            }
            break;
    }
    func_020959d0();
    func_0208e36c();
    func_0209a62c();
    func_020aa5a8();
    func_020b2874();
    func_020075b4();
    func_020068a4();
    func_020034a8();
    data_02159424 = NULL;
    if (((Obj *) data_0215942c)->unk_02 == 0xFFFF) {
        return;
    }
    func_020979cc();
}
