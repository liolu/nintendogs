#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;
void func_020b63e0(s32 arg0, s32 arg1, s32 arg2) {
    u8 buf[0x80];
    s32 base;
    s32 idx;
    s32 *entry;
    void *p;
    u32 n;
    u32 i;

    n     = func_020782c8(buf,
                          (u8 *) M2C_FIELD(((Obj *) arg0)->unk_1c, void **, 8) +
                              M2C_FIELD(M2C_FIELD(((Obj *) arg0)->unk_1c, void **, 8), s32 *, 4),
                          arg1);
    base  = (s32) M2C_FIELD(((Obj *) arg0)->unk_1c, void **, 0x5C);
    idx   = (s16) arg1 * 0xC;
    entry = (s32 *) (base + idx);
    p     = (void *) arg2;
    if (*entry != 0) {
        p = (void *) *entry;
    }
    entry[1] = (s32) p;
    *(s32 *) p |= 1 << (s16) (arg1 & 0xFFFF);
    for (i = 0; i < n; i++) {
        func_020b63e0(arg0, buf[i], (s32) p);
    }
}
