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
void func_020ffe7c(void *);
void func_0209db38(void *);
void func_0209da4c(void *, s32, s32, s32, s32, s32, s32);
s32 func_0209d0c8(u16, s32);
void func_0209b264(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_02100078(void);
void func_02100010(void);
void func_020fffcc(void);
void func_020fffc8(void);
M2C_UNK func_020e5ef8(void);
s32 func_0208644c(s32);
s32 func_02086454(s32);
void func_0207d000(s32, s32, s32, s32);
void func_0209af50(s32);
void func_02100394(s32);
void func_0210029c(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
            break;
        case 1:
            break;
        case 2: {
            Unk1 *temp;
            s32 temp_r4;

            if (func_020e5ef8() == 0) {
                return;
            }
            temp = (Unk1 *) ((s32 *) arg0->unk_214);
            func_0209af50((s32) arg0);
            temp_r4 = func_0208644c(temp->unk_14);
            func_0207d000(0x23, 0, func_02086454(temp->unk_14), temp_r4);
            func_0207d000(0x19, 0, temp->unk_34 + 0xC, M2C_FIELD(temp->unk_34, s32 *, 0x8));
            func_0207d000(0x15, 0, M2C_FIELD(temp->unk_2c, s32 *, 0x14), M2C_FIELD(temp->unk_2c, s32 *, 0x10));
            func_0207d000(0x1E, 0, M2C_FIELD(temp->unk_28, s32 *, 0xC), 0x1C0);
            func_0207d000(0x1F, 0, M2C_FIELD(temp->unk_30, s32 *, 0xC), 0x1C0);
            temp->unk_2b8 = 1;
            return;
        }
        case 3:
            func_02100394((s32) arg0);
            break;
    }
}
