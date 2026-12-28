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
M2C_UNK func_020bc32c();                            /* extern */
M2C_UNK func_020bcc7c();                            /* extern */
M2C_UNK func_0208ad34();                            /* extern */
M2C_UNK func_0208c31c();                            /* extern */
M2C_UNK func_0208cf44();                            /* extern */
M2C_UNK func_0208e124();                            /* extern */
M2C_UNK func_02090be8();                            /* extern */
M2C_UNK func_02095788();                            /* extern */
M2C_UNK func_020957a4();                            /* extern */
M2C_UNK func_020957c4();                            /* extern */
M2C_UNK func_02095b48(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02096aa0(M2C_UNK, u16, M2C_UNK);       /* extern */
M2C_UNK func_02097984();                            /* extern */
M2C_UNK func_02097af8();                            /* extern */
M2C_UNK func_0209a600();                            /* extern */
M2C_UNK func_020fcb00();                            /* extern */
M2C_UNK func_020e90d4();                            /* extern */
M2C_UNK func_020ec774();                            /* extern */
M2C_UNK func_020f4b94();                            /* extern */
s32 func_020f527c();                                /* extern */
s32 func_020f5298();                                /* extern */
M2C_UNK func_020a768c();                            /* extern */
M2C_UNK func_020aa718();                            /* extern */
M2C_UNK func_020ab83c();                            /* extern */
M2C_UNK func_020b1a9c();                            /* extern */
M2C_UNK func_020b2940();                            /* extern */
M2C_UNK func_ov004_0216455c();                      /* extern */
M2C_UNK func_ov004_0216e7f0();                      /* extern */
s32 func_ov004_0216e89c();                          /* extern */
M2C_UNK func_ov005_02164b0c();                      /* extern */
s32 func_ov005_02164d24();                          /* extern */
M2C_UNK func_ov006_02164568();                      /* extern */
M2C_UNK func_ov006_021651c8();                      /* extern */
extern s32 data_02141868;
extern s32 data_0215bca8;
extern void *data_02159288;
extern void *data_02159290;

void func_020a603c(void) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (!(((Obj *) data_02159290)->unk_00 & 0x8000)) {
        func_0208ad34();
    }
    func_020e90d4();
    func_02097af8();
    func_020bc32c();
    if (((Unk1 *) data_02159288)->unk_14 != 0) {
        func_ov006_021651c8();
        func_ov006_02164568();
    }
    if (data_02141868 == 0x17) {
        if (func_ov005_02164d24() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov005_02164b0c();
    }
    if (data_02141868 == 0x16) {
        if (func_ov004_0216e89c() != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        func_ov004_0216e7f0();
    }
    func_020ec774();
    func_020bcc7c();
    func_020ab83c();
    func_02042100();
    func_0208cf44();
    if (func_020f527c() != 0) {
        func_020f4b94();
    }
    func_020a768c();
    if (func_020f5298() != 0) {
        func_ov004_0216455c();
    }
    if (data_0215bca8 != 0) {
        func_020fcb00();
    }
    func_020b1a9c();
    func_02090be8();
    func_0208c31c();
    temp_r0 = ((Obj *) data_02159290)->unk_00;
    switch (temp_r0) {
        default:
            break;
        case 6:
            func_02096aa0(0, 0U, 0);
            func_020957c4();
            func_02095b48(0, 0U, 0, 1);
            func_020957a4();
            break;
        case 7:
            if (M2C_FIELD(((Unk1 *) data_02159288)->unk_04, s32 *, 0x18) != 0xC) {
                func_02096aa0(0, 0U, 0);
                func_020957c4();
                func_02095b48(0, 0U, 0, 1);
                func_020957a4();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (((Unk1 *) data_02159288)->unk_00 != 0) {
                func_02096aa0(0, 0U, 0);
                func_02096aa0(1, ((Obj *) data_02159290)->unk_0e, 0);
                func_020957c4();
                func_02095b48(1, ((Obj *) data_02159290)->unk_0e, 0, 1);
                func_02095b48(0, 0U, 0, 1);
                func_020957a4();
            }
            break;
    }
    func_02095788();
    func_0208e124();
    func_0209a600();
    func_020aa718();
    func_020b2940();
    func_020075b4();
    func_020068a4();
    func_020034a8();
    data_02159288 = NULL;
    if (((Obj *) data_02159290)->unk_02 == 0xFFFF) {
        return;
    }
    func_02097984();
}
