/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

M2C_UNK func_020bcf74(M2C_UNK);
void func_020be244(M2C_UNK);
void func_020cfa34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d2164(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020bcf74((s32) ((Obj *) data_021592a8)->unk_7c);
    switch (temp_r0) {                              /* irregular */
        case 11:
            func_020be244(1);
            func_020cfa34(arg0, 0x15, -1, 0);
            return;
        case 12:
            func_020be244(1);
            func_020cfa34(arg0, 3, -1, 0);
            return;
    }
}
