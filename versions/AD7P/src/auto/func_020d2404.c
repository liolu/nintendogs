/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

M2C_UNK func_020bd214(M2C_UNK);
void func_020be4e4(M2C_UNK);
void func_020cfcd4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d2404(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020bd214((s32) ((Obj *) data_02159b2c)->unk_7c);
    switch (temp_r0) {                              /* irregular */
        case 11:
            func_020be4e4(1);
            func_020cfcd4(arg0, 0x15, -1, 0);
            return;
        case 12:
            func_020be4e4(1);
            func_020cfcd4(arg0, 3, -1, 0);
            return;
    }
}
