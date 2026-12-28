/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

void func_02003b70(void);
void func_02003b9c(M2C_UNK);
void func_020f07b4(M2C_UNK);

void func_02095590(Obj *arg0, s32 arg1) {
    arg0->unk_2c = (s16) arg1;
    if (arg1 & 1) {
        func_02003b70();
        if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
            func_020f07b4(0x28);
            return;
        }
        func_020f07b4(0x44);
        return;
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02003b9c(0x14);
}
