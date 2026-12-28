#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x144c];
    u32 unk_144c;
} Obj;
void func_0206dfd4(s32, void *, s32);
void func_0206dfbc(M2C_UNK, M2C_UNK, M2C_UNK);
u32 func_02080f5c(void);
s32 func_020ca9f0(void) {
    s16 i;
    s32 result;
    s8 *p = data_02154c48;

    result = -1;
    for (i = 0; i < 3; i++) {
        if (*(u16 *) (((Obj *) p)->unk_144c + 4) == 0xFFFF) {
            result = i;
            break;
        }
        p += 0x18;
    }
    return result;
}
