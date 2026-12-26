#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x50];
    void *unk_50;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

typedef struct {
    s32 id;
    const char *name;
} Tbl;

extern Tbl data_02145c18[0x49];
extern s32 data_02145278[10];
extern void *data_02159fe4;
s32 func_0205ece8(void *, s32, void *, ...);
s32 func_020c78f4(s32 *, s32, char *);

void func_0206cbc4(u16, void *, s32);
void func_0207e124(s32);
s32 func_0207dd68(s32, u32);
s32 func_020034f0(s32, s32);
void func_020e7f9c(s32 arg0) {
    char buf[0x40];
    s32 i;
    Tbl *e;
    s8 *slot;
    Unk2 *ret;

    i = 0;
    e = data_02145c18;
    for (;;) {
        if (arg0 == e->id) {
            func_0205ece8(buf, 0x40, data_021452a8, e->name);
            break;
        }
        i++;
        e++;
        if (i >= 0x49) {
            break;
        }
    }
    i    = 0;
    slot = (s8 *) data_02159fe4 + 8;
    for (;;) {
        if (((Obj *) slot)->unk_00 == arg0) {
            return;
        }
        if (((Obj *) slot)->unk_08 == 0) {
            ((Obj *) slot)->unk_08 = data_02145278[i];
            ret = (Unk2 *) ((s32 *) func_020c78f4((s32 *) ((Unk1 *) data_02159fe4)->unk_04, ((Obj *) slot)->unk_08, buf));
            ((Obj *) slot)->unk_04   = M2C_FIELD(ret->unk_50, s32 *, 8);
            ((Obj *) slot)->unk_00   = arg0;
            ((Obj *) slot)->unk_0c = (s32) (s32 *) ret;
            return;
        }
        i++;
        slot += 0x10;
        if (i >= 0xA) {
            return;
        }
    }
}
