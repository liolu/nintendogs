/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    void *unk_0c;
    s32 unk_10;
} Obj;

void func_020727d0(M2C_UNK);
void func_0207d5b8(M2C_UNK, M2C_UNK);

void func_02070850(Obj *arg0) {
    s32 temp_r0;
    Unk1 *temp_r1;

    temp_r0 = arg0->unk_08;
    if (temp_r0 == 0) {
        return;
    }
    func_020727d0(temp_r0);
    temp_r1 = (Unk1 *) (arg0->unk_0c);
    if (temp_r1 != NULL) {
        temp_r1->unk_08 = 0;
        return;
    }
    func_0207d5b8((arg0->unk_10 * 0x24) + (s32) &data_02152244 + 0xC, (s32) arg0);
}
