/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x89];
    s8 unk_89;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x8];
    s32 unk_30;
} Obj;

typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    u8 pad[0x20];
    struct {
        u8 unk_00[0x26];
        s16 n;
    } *sub;
} T7C;
typedef struct {
    u8 unk_00[0x98];
    s32 f98;
    u8 pad2[0xA4 - 0x9C];
    s32 f_a4[8];
} T84;

s32 func_02009f28(void *, V3 *);
u8 *func_0200c488(s32, s16);
void func_02035fcc(void *, s16);
s32 func_02036114(void *, s16);
void func_0206823c(void *, void *, V3 *);
s32 func_02114564(s32, void *, s32);
s32 func_ov006_021601fc(s32, s32);
extern T7C *data_0214da7c;
extern s32 data_0214da80;
extern T84 *data_0214da84;
extern struct {
    u8 unk_00[0x84];
    u16 flags;
} *data_0215a064;

void func_ov006_0215f524(Unk1 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    V3 v;
    s16 i;
    Obj *e;
    s32 d;
    s32 t;
    s16 r;

    i = 0;
    if (data_0214da7c->sub->n <= 0) {
        return;
    }
    do {
        e = (Obj *) func_0200c488(9, i);
        if ((u8 *) e != 0) {
            func_0206823c((u8 *) e + 8, (u8 *) arg0 + 0x2A0, &v);
            if (func_02009f28((u8 *) arg0 + 0x1A4, &v) != 0) {
                d = (s32) (((s64) v.x * v.x + 0x800) >> 12) + (s32) (((s64) v.z * v.z + 0x800) >> 12);
                t = data_0214da80;
                if (func_02114564(t, (u8 *) e + 8, func_ov006_021601fc(e->unk_30, 1)) != 0) {
                    if (data_0215a064->flags & 2) {
                        r = e->unk_20;
                        if (arg0->unk_89 > r) {
                            if (e->unk_24 >= 0) {
                                r = e->unk_24;
                            }
                        }
                        if (*(s8 *) ((u8 *) arg0 + 0x89) == r) {
                            data_0214da84->f_a4[i] += 0x01F40000;
                            data_0214da84->f98 = 0;
                        } else {
                            data_0214da84->f_a4[i] += 0xFA0000;
                            data_0214da84->f98 = 0;
                        }
                    } else {
                        r = e->unk_20;
                        if (arg0->unk_89 > r) {
                            if (e->unk_24 >= 0) {
                                r = e->unk_24;
                            }
                        }
                        if (*(s8 *) ((u8 *) arg0 + 0x89) == r) {
                            data_0214da84->f_a4[i] += 0x3E8000;
                            data_0214da84->f98 = 0;
                        } else {
                            data_0214da84->f_a4[i] += 0x1F4000;
                            data_0214da84->f98 = 0;
                        }
                    }
                }
                d -= data_0214da84->f_a4[i];
                if (d < *arg1) {
                    if (arg2 == 0 || func_02036114((u8 *) arg0, (s16) (i + 0x2D)) != 0) {
                        *arg1 = d;
                        func_02035fcc((u8 *) arg0, (s16) (i + 0x2D));
                    }
                    if (arg3 != 0) {
                        *(V3 *) ((u8 *) arg0 + 0x3B4) = *(V3 *) ((u8 *) e + 8);
                    }
                }
            }
        }
        i++;
    } while (i < data_0214da7c->sub->n);
}
