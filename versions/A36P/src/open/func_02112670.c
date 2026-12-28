#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

extern s32 func_02085cf4(s32, s32);
extern s32 func_02085ccc(s32, s32);

typedef struct {
    u32 word0;
    u32 : 12;
    u32 nibble : 4;
    u32 : 16;
    u32 word2;
} UnkElem;

void func_02112670(s32 arg0, volatile u16 *arg1, s32 arg2) {
    Obj *elem;
    s32 count;
    s32 idx;
    u8 *p;
    s32 i;
    u16 n;

    while (*arg1 != 0xFFFF) {
        elem  = (Obj *) ((u8 *) data_0215be48 + 0x1DEC + arg0 * 0x294);
        n     = *arg1;
        idx   = M2C_FIELD(elem->unk_08 + n * 8, s32 *, 0xC);
        count = func_02085cf4(elem->unk_0c, idx);
        p     = (u8 *) func_02085ccc(M2C_FIELD((u8 *) data_0215be48 + arg0 * 0x294 + 0x1000, s32 *, 0xDF8), idx);

        for (i = 0; i < count; i++) {
            ((UnkElem *) p)->nibble = arg2;
            p += 0xC;
        }
        arg1++;
    }
}
