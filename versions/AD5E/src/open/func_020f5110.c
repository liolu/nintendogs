#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x10];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    u8 unk_38[0x280];
    s32 unk_2b8;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x182];
    s32 unk_214;
} Obj;
void func_020f4cf0(void *);
void func_020b27dc(void *);
void func_020b26f0(void *, s32, s32, s32, s32, s32, s32);
s32 func_020b1d6c(u16, s32);
void func_020aff08(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020f4eec(void);
void func_020f4e84(void);
void func_020f4e40(void);
void func_020f4e3c(void);
M2C_UNK func_02113664(void);
s32 func_02085d28(s32);
s32 func_02085d30(s32);
void func_0207ca98(s32, s32, s32, s32);
void func_020afbf4(s32);
void func_020f5208(s32);
void func_020f5110(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
            break;
        case 1:
            break;
        case 2: {
            Unk1 *temp;
            s32 temp_r4;

            if (func_02113664() == 0) {
                return;
            }
            temp = (Unk1 *) ((s32 *) arg0->unk_214);
            func_020afbf4((s32) arg0);
            temp_r4 = func_02085d28(temp->unk_14);
            func_0207ca98(0x23, 0, func_02085d30(temp->unk_14), temp_r4);
            func_0207ca98(0x19, 0, temp->unk_34 + 0xC, M2C_FIELD(temp->unk_34, s32 *, 0x8));
            func_0207ca98(0x15, 0, M2C_FIELD(temp->unk_2c, s32 *, 0x14), M2C_FIELD(temp->unk_2c, s32 *, 0x10));
            func_0207ca98(0x1E, 0, M2C_FIELD(temp->unk_28, s32 *, 0xC), 0x1C0);
            func_0207ca98(0x1F, 0, M2C_FIELD(temp->unk_30, s32 *, 0xC), 0x1C0);
            temp->unk_2b8 = 1;
            return;
        }
        case 3:
            func_020f5208((s32) arg0);
            break;
    }
}
