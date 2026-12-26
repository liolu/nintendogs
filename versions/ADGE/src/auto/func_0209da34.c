/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Unk1;

typedef struct {
    u8 unk_00[0x934];
    s32 unk_934;
} Obj;

void func_02003c48(M2C_UNK);
void func_020d2c38(void);
void func_020d60e4(M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_0209da34(Obj *arg0) {
    s32 temp_r0;

    func_020d60e4(arg0->unk_934, (s32) &data_0213ddc0, 2);
    func_020d2c38();
    temp_r0 = ((Unk1 *) data_02159e70)->unk_b4;
    if ((temp_r0 != 0x19) && (temp_r0 != 0x1B)) {
        return;
    }
    func_02003c48(0xA);
}
