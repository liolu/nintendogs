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
void func_020ea564(void *);
void func_020c8c40(void *);
void func_020c8b54(void *, s32, s32, s32, s32, s32, s32);
s32 func_020c81d0(u16, s32);
void func_020c636c(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020ea760(void);
void func_020ea6f8(void);
void func_020ea6b4(void);
void func_020ea6b0(void);
M2C_UNK func_021094d4(void);
s32 func_0208622c(s32);
s32 func_02086234(s32);
void func_0207cfb8(s32, s32, s32, s32);
void func_020c6058(s32);
void func_020eaa7c(s32);
void func_020ea984(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
            break;
        case 1:
            break;
        case 2: {
            Unk1 *temp;
            s32 temp_r4;

            if (func_021094d4() == 0) {
                return;
            }
            temp = (Unk1 *) ((s32 *) arg0->unk_214);
            func_020c6058((s32) arg0);
            temp_r4 = func_0208622c(temp->unk_14);
            func_0207cfb8(0x23, 0, func_02086234(temp->unk_14), temp_r4);
            func_0207cfb8(0x19, 0, temp->unk_34 + 0xC, M2C_FIELD(temp->unk_34, s32 *, 0x8));
            func_0207cfb8(0x15, 0, M2C_FIELD(temp->unk_2c, s32 *, 0x14), M2C_FIELD(temp->unk_2c, s32 *, 0x10));
            func_0207cfb8(0x1E, 0, M2C_FIELD(temp->unk_28, s32 *, 0xC), 0x1C0);
            func_0207cfb8(0x1F, 0, M2C_FIELD(temp->unk_30, s32 *, 0xC), 0x1C0);
            temp->unk_2b8 = 1;
            return;
        }
        case 3:
            func_020eaa7c((s32) arg0);
            break;
    }
}
