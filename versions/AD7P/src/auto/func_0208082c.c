/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s32 unk_78;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_08;
} Obj;

void func_0207fc88(M2C_UNK);
void func_020806dc(M2C_UNK, M2C_UNK);
M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);

void func_0208082c(Unk1 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    Unk2 *temp_r7;

    temp_r4 = func_0208134c();
    temp_r7 = (Unk2 *) (((Obj *) &data_0215648c)->unk_08);
loop_1:
    temp_r0 = arg0->unk_04;
    if (temp_r0 == 0) {
        arg0->unk_04 = (s32) temp_r7;
        arg0->unk_08 = (s32) (arg0->unk_08 + 1);
        func_020806dc((s32) temp_r7, (s32) arg0);
    } else if (temp_r0 == (s32) temp_r7) {
        arg0->unk_08 = (s32) (arg0->unk_08 + 1);
    } else {
        temp_r7->unk_78 = (s32) arg0;
        func_0207fc88((s32) arg0);
        temp_r7->unk_78 = 0;
        goto loop_1;
    }
    func_02081360(temp_r4);
}
