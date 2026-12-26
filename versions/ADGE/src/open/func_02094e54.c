#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    u8 unk_98[0x10];
    s8 *unk_a8;
} Unk2;

typedef struct {
    u8 unk_00[0xa8];
    s8 *unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern s8 *volatile data_0215467c[];

s32 func_02094e54(s32 arg0, u8 *arg1) {
    s32 i;
    s32 r;
    u8 *q;
    s32 off;
    Unk1 *base;
    Unk2 *p;

    r   = 0;
    i   = 0;
    q   = arg1;
    off = 0;
    for (; i < 20; i++, q += 0x13C, off += 0x18) {
        if (arg1 != NULL) {
            if (*(u16 *) q == 0 || ((Obj *) q)->unk_02 != 0x100) {
                r |= 1 << i;
            }
            base                   = (Unk1 *) (data_0215467c[arg0] + off);
            base->unk_a8 = (s8 *) q;
            p                      = (Unk2 *) (data_0215467c[arg0] + off);
            if (*(u16 *) (p->unk_a8) != 0) {
                p->unk_94                         = 0;
                *(s32 *) (data_0215467c[arg0] + off + 0x98) = 1;
            }
        } else {
            *(s32 *) (data_0215467c[arg0] + off + 0x94) = 0;
            *(s32 *) (data_0215467c[arg0] + off + 0x98) = 0;
        }
    }
    return r;
}
