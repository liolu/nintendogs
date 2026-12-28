/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

M2C_UNK func_020bdfd0(M2C_UNK);
void func_020bf2a0(M2C_UNK);
void func_020d0a90(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d31c0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020bdfd0((s32) ((Obj *) data_0215ca54)->unk_7c);
    switch (temp_r0) {                              /* irregular */
        case 11:
            func_020bf2a0(1);
            func_020d0a90(arg0, 0x15, -1, 0);
            return;
        case 12:
            func_020bf2a0(1);
            func_020d0a90(arg0, 3, -1, 0);
            return;
    }
}
