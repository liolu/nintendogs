/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s16 unk_64;
    u8 unk_66[0x6];
    s32 unk_6c;
} Obj;

void func_0209313c(M2C_UNK);
void func_020a4920(M2C_UNK);
void func_020a492c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020ad390(Obj *arg0) {
    func_020a492c((s32) arg0, 2, -1, 0);
    func_020a4920((s32) arg0);
    func_0209313c(1);
    arg0->unk_6c = 0;
    arg0->unk_64 = 0;
}
