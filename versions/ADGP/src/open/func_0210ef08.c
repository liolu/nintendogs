#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 unk_06[0x6];
    u16 unk_0c;
} Unk2;

typedef struct {
    s16 unk_00;
    s8 unk_02;
    s8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x6];
    u16 unk_0c;
} Obj;

void *func_020ab830(s16);

void func_0206cfac(u16, void *, s32);
void func_0207e644(s32);
s32 func_0207e288(s32, u32);
s32 func_02003500(s32, s32);
void func_0210f1bc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020c75b0(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_0210ef08(void) {
    u8 *e;
    u8 *t;
    s16 i;
    s16 key;
    s8 key2;
    Unk1 *obj;

    for (e = ((u8 *) data_0214b2d0); ((Obj *) e)->unk_04 != -1; e += 0x20) {
        ((Obj *) e)->unk_0c = 0;
    }
    for (i = 0; i < 0xC8; i = (s16) (i + 1)) {
        obj = (Unk1 *) func_020ab830(i);
        if (obj->unk_00 == -1) {
            continue;
        }
        key  = obj->unk_00;
        key2 = obj->unk_02;
        t    = ((u8 *) data_0214b2d0);
        while (((Unk2 *) t)->unk_04 != -1) {
            if (((Unk2 *) t)->unk_02 == key && ((Unk2 *) t)->unk_00 == key2) {
                goto found;
            }
            t += 0x20;
        }
        t = NULL;
    found:
        if (t != NULL) {
            ((Unk2 *) t)->unk_0c = obj->unk_03;
        }
    }
}
