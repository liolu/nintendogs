#include "m2c.h"

typedef struct {
    u8 unk_00[0x184];
    s32 unk_184;
} Unk3;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    u8 *unk_34;
} Obj;
extern void *data_0215a044;
extern void *data_02159e70;
extern void *data_02159fc4;
void func_020e3e2c(s32 arg0);
void func_020e1a88(void) {
    Unk1 *p   = (Unk1 *) (((Obj *) data_0215a044)->unk_34);
    u32 v12 = (u8 *) p != NULL ? p->unk_12 : 0;
    u32 v14 = (u8 *) p != NULL ? p->unk_14 : 0;
    u32 v16 = (u8 *) p != NULL ? p->unk_16 : 0;
    u32 v10 = (u8 *) p != NULL ? p->unk_10 : 0;
    Unk3 *dst;
    s32 *d;

    if (((Unk2 *) data_02159e70)->unk_a8 != 6) {
        return;
    }
    dst                    = (Unk3 *) data_02159fc4;
    dst->unk_184 = v12 / 10;
    d                      = (s32 *) ((u8 *) dst + 0x184);
    d[1]                   = v14 / 10;
    d[2]                   = v16 / 10;
    d[3]                   = v10;
    func_020e3e2c(0xA);
}
