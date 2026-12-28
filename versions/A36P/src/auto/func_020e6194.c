/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_020c5fbc(void);
void func_020e61e8(M2C_UNK);

void func_020e6194(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            return;
        case 2:
            func_020c5fbc();
            return;
        case 1:
            func_020e61e8((s32) arg0);
            return;
    }
}
