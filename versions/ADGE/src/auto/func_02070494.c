/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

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

void func_020723ec(M2C_UNK);
void func_0207d050(M2C_UNK, M2C_UNK);

extern M2C_UNK data_02150264;

void func_02070494(Obj *arg0) {
    s32 temp_r0;
    Unk1 *temp_r1;

    temp_r0 = arg0->unk_08;
    if (temp_r0 == 0) {
        return;
    }
    func_020723ec(temp_r0);
    temp_r1 = (Unk1 *) (arg0->unk_0c);
    if (temp_r1 != NULL) {
        temp_r1->unk_08 = 0;
        return;
    }
    func_0207d050((arg0->unk_10 * 0x24) + (s32) &data_02150264 + 0xC, (s32) arg0);
}
