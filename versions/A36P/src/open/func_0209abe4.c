#include "m2c.h"

#include "globals.h"

extern s32 data_02159094;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;
void func_0209f848(M2C_UNK a, M2C_UNK b);
void func_02072fe4(M2C_UNK a, s32 b, s32 c);
void func_02070800(void *a, s32 b, s32 c);
void func_0209abe4(void) {
    M2C_UNK *p = &data_02159094;

    if (*p != 0) {
        return;
    }
    func_0209f848(0, 0);
    func_02072fe4((M2C_UNK) p, (s32) ((Obj *) &data_02159198)->unk_20, 0x14);
    func_02070800(p, 8, (s32) ((Unk1 *) &data_02159074)->unk_24);
}
