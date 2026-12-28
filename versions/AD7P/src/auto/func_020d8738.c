/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s16 unk_64;
    u8 unk_66[0x6];
    s32 unk_6c;
} Obj;

void func_020be4e4(M2C_UNK);
void func_020cfcc8(M2C_UNK);
void func_020cfcd4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d8738(Obj *arg0) {
    func_020cfcd4((s32) arg0, 2, -1, 0);
    func_020cfcc8((s32) arg0);
    func_020be4e4(1);
    arg0->unk_6c = 0;
    arg0->unk_64 = 0;
}
