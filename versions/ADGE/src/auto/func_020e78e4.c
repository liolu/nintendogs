/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Obj;

void func_02003c00(M2C_UNK);

extern void *data_02159e70;

void func_020e78e4(s32 arg0) {
    if (((Obj *) data_02159e70)->unk_b4 == 3) {
        func_02003c00(0x14);
    }
    *(M2C_UNK *) arg0 = 0;
}
