#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Obj;
s64 func_02080634();
void func_020806c4();
s32 func_02090c54();
void func_02090c70();
void func_02090810();
M2C_UNK func_0202405c(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffdb08(s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_020c9894(s32 arg0);
void func_020c90a8(void *arg0);
void func_020c9768(void);
void func_020ca104(void);
s32 func_020207bc(Obj *arg0) {
    u16 *p;
    s8 v;

    p = arg0->unk_9e8;
    v = data_0213904d[*p * 100];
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
