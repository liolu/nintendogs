/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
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

extern Tbl data_0213fa38[0x47];
s32 func_0205e950(void *, s32, void *, ...);
s32 func_020c234c(s32 *, s32, char *);

void func_0206dfbc(u16, void *, s32);
void func_0207e76c(s32);
s32 func_0207e3b0(s32, u32);
s32 func_0200348c(s32, s32);
void func_020b50fc(s32 arg0) {
    char buf[0x40];
    s32 i;
    Tbl *e;
    s8 *slot;
    Unk2 *ret;

    i = 0;
    e = data_0213fa38;
    for (;;) {
        if (arg0 == e->id) {
            func_0205e950(buf, 0x40, data_0213cc68, e->name);
            break;
        }
        i++;
        e++;
        if (i >= 0x47) {
            break;
        }
    }
    i    = 0;
    slot = (s8 *) data_021538b4 + 8;
    for (;;) {
        if (((Obj *) slot)->unk_00 == arg0) {
            return;
        }
        if (((Obj *) slot)->unk_08 == 0) {
            ((Obj *) slot)->unk_08 = data_0213cc38[i];
            ret = (Unk2 *) ((s32 *) func_020c234c((s32 *) ((Unk1 *) data_021538b4)->unk_04, ((Obj *) slot)->unk_08, buf));
            ((Obj *) slot)->unk_04 = M2C_FIELD(ret->unk_50, s32 *, 8);
            ((Obj *) slot)->unk_00 = arg0;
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
