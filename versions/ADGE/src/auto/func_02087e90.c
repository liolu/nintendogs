/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_02080c28(void);
void func_02080c3c(M2C_UNK);

void func_02087e90(Obj *arg0) {
    s32 temp_r0;
    s32 var_r1;
    Unk1 *temp_r2;

    temp_r0 = func_02080c28();
    if (M2C_FIELD((s32) arg0, s32 *, 0xC) & 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        arg0->unk_0c     = (s32) (arg0->unk_0c | 2);
        temp_r2                                  = (Unk1 *) (arg0->unk_08);
        temp_r2->unk_10 = (s32) (temp_r2->unk_10 | 0x20);
    }
    func_02080c3c(temp_r0);
}
