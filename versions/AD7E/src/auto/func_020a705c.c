/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

M2C_UNK func_02091e6c(M2C_UNK);
void func_0209313c(M2C_UNK);
void func_020a492c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020a705c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02091e6c((s32) ((Obj *) data_0215b894)->unk_7c);
    switch (temp_r0) {                              /* irregular */
        case 11:
            func_0209313c(1);
            func_020a492c(arg0, 0x15, -1, 0);
            return;
        case 12:
            func_0209313c(1);
            func_020a492c(arg0, 3, -1, 0);
            return;
    }
}
