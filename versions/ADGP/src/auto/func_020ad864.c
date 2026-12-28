/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

void func_02003be4(void);
void func_02003c10(M2C_UNK);
void func_020a1b40(M2C_UNK);

void func_020ad864(Obj *arg0, s32 arg1) {
    arg0->unk_2c = (s16) arg1;
    if (arg1 & 1) {
        func_02003be4();
        if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
            func_020a1b40(0x28);
            return;
        }
        func_020a1b40(0x44);
        return;
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02003c10(0x14);
}
