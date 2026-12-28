#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Obj;
s64 func_0207c550();
void func_0207c5e0();
s32 func_02094630();
void func_0209464c();
void func_020941d4();
M2C_UNK func_0201f13c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffd77c(s32);
void *func_020869ec(s32 arg0, s32 arg1);
void func_020ed000(s32 arg0);
void func_020ec814(void *arg0);
void func_020eced4(void);
void func_020ed870(void);
s32 func_0201b89c(Obj *arg0) {
    u16 *p;
    s8 v;

    p = arg0->unk_9e8;
    v = data_0213e6a5[*p * 100];
    switch (v) {
        case 0:
            return 3;
        case 1:
            return 1;
        case 2:
        case 3:
            return 2;
    }
    return 1;
}
