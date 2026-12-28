#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
} Obj;
void func_02106c68(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_01ffdb08(s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020f6740(s32 arg0);
void func_020f5f54(void *arg0);
void func_020f6614(void);
void func_020f6fb0(void);
void func_0211ba18(u16 arg0, u16 arg1, u16 arg2) {
    Obj *p = (Obj *) ((u8 *) data_02159f08 + 0xC840);

    p->unk_04 = 3;
    p->unk_08 = arg0;
    p->unk_0a = arg1;
    p->unk_0c = arg2;
    func_02106c68(2, 8, 1);
}
