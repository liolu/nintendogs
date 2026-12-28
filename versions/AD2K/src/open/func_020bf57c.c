#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
} Obj;

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

s32 func_0203fd70(s16 arg0);
void func_01ffdde8(M2C_UNK arg0, void *arg1, void *arg2, M2C_UNK arg3);

void func_020bf57c(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_S12 buf0;
    M2C_S12 buf1;
    void *temp_r0;
    Unk1 *p;

    func_0203fd70(arg0->unk_9c);
    p       = (Unk1 *) data_0215ca54;
    temp_r0 = (s8 *) p->unk_1c + 0x48;
    buf0    = *(M2C_S12 *) temp_r0;
    temp_r0 = (s8 *) p->unk_1c + 0x30;
    buf1    = *(M2C_S12 *) temp_r0;
    func_01ffdde8(arg2, &buf0, &buf1, arg1);
}
