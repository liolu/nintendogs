/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

M2C_UNK func_020a6b10(M2C_UNK);
void func_020a7de0(M2C_UNK);
void func_020b95d0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_0215a064;

void func_020bbd00(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020a6b10((s32) ((Obj *) data_0215a064)->unk_7c);
    switch (temp_r0) {                              /* irregular */
        case 11:
            func_020a7de0(1);
            func_020b95d0(arg0, 0x15, -1, 0);
            return;
        case 12:
            func_020a7de0(1);
            func_020b95d0(arg0, 3, -1, 0);
            return;
    }
}
