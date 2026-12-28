#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
} Obj;
void func_020fd60c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_01ffd77c(s32);
void *func_020869ec(s32 arg0, s32 arg1);
void func_020ed000(s32 arg0);
void func_020ec814(void *arg0);
void func_020eced4(void);
void func_020ed870(void);
void func_0211411c(u16 arg0, u16 arg1, u16 arg2) {
    Obj *p = (Obj *) ((u8 *) data_0215ec98 + 0xc84c);

    p->unk_04 = 3;
    p->unk_08 = arg0;
    p->unk_0a = arg1;
    p->unk_0c = arg2;
    func_020fd60c(2, 8, 1);
}
