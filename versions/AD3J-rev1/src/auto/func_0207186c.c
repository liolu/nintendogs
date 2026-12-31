/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
    void *unk_0c;
    s32 unk_10;
} Obj;

void func_02073754(M2C_UNK);
void func_0207d698(M2C_UNK, M2C_UNK);

void func_0207186c(Obj *arg0) {
    s32 temp_r0;
    Unk1 *temp_r1;

    temp_r0 = arg0->unk_08;
    if (temp_r0 == 0) {
        return;
    }
    func_02073754(temp_r0);
    temp_r1 = (Unk1 *) (arg0->unk_0c);
    if (temp_r1 != NULL) {
        temp_r1->unk_08 = 0;
        return;
    }
    func_0207d698((arg0->unk_10 * 0x20) + (s32) &data_0214f37c + 0xC, (s32) arg0);
}
