/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x8c];
    s32 unk_8c;
} Obj;

extern u8 *data_0214da84;

void func_ov006_02160088(void *arg0) {
    Unk1 *a = (Unk1 *) ((u8 *) arg0);
    Obj *g;
    Unk2 *t;
    s32 v;

    if ((u8 *) a == 0) {
        return;
    }
    g                   = (Obj *) data_0214da84;
    v                   = g->unk_8c;
    t                   = (Unk2 *) ((u8 *) g + 0x8C);
    a->unk_20 = v + *(s32 *) (*(u8 **) (a->unk_18) + 4);
    a->unk_24 = t->unk_04 + *(s32 *) (*(u8 **) (a->unk_18) + 8);
    a->unk_28 = t->unk_08 + *(s32 *) (*(u8 **) (a->unk_18) + 0xC);
}
