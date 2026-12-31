/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[4];
    s16 unk_06;
    u8 unk_08[0x638];
    u32 unk_640;
    u32 unk_644;
    u16 unk_648;
    u16 unk_64a;
} Rec;

typedef struct {
    s16 id;
    s8 unk_02;
    s8 count;
} Ent;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x1c];
    s32 unk_2c;
} Obj;

extern s32 data_0212fbe8;

extern void func_02092eb0(s16 idx);
extern Rec *func_02092f60(s16 idx);
extern void func_02093dd4(s32 arg0);
extern s32 func_02093e40(void);
extern s32 func_02094464(s32 arg0, s16 arg1);
extern s32 func_020950d4(void);
extern void func_02095290(s16 idx);
extern void func_020952c8(s16 idx);
extern Rec *func_02095378(s16 idx);
extern s32 func_02095fb8(s16 idx);
extern s32 func_02095fdc(s16 idx);
extern s32 func_02096000(void);
extern s32 func_02096020(void);
extern s32 func_02096040(s32 arg0, s32 arg1, u16 arg2);

static inline s16 Find(Ent *tbl, s16 id) {
    s16 r = -1;
    s16 i;

    for (i = 0; i < 3; i++) {
        if (id == tbl[i].id) {
            r = i;
            break;
        }
    }
    return r;
}

static inline s16 FindFree(Ent *tbl) {
    s16 r = -1;
    s16 i;

    for (i = 0; i < 3; i++) {
        if (tbl[i].id == -1) {
            r = i;
            break;
        }
    }
    return r;
}

s32 func_020a9e68(Obj *arg0) {
    Ent tbl[3];
    Ent *e;
    s32 ok;
    s16 i;
    s16 j;
    s32 k;
    s32 r;
    Rec *p;
    Rec *q;

    ok = 1;
    if (func_02096020() == 1) {
        arg0->unk_0c = 1;
        return 0;
    }
    if (func_02096000() == 1) {
        ok = 0;
    }
    if (func_02096040(arg0->unk_2c, 3, 0) == 1) {
        ok = 0;
    }
    for (i = 0; i < 3; i++) {
        if (func_02095fdc(i) == 1) {
            ok = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        p = func_02095378(i);
        r = func_02095fb8(i);
        if (p->unk_00 != 0xffff && r == 1) {
            func_020952c8(i);
            ok = 0;
        }
    }
    for (i = 0, e = tbl; i < 3; i++, e++) {
        e->unk_02 = 1;
        e->id     = -1;
        e->count  = 0;
    }
    for (i = 0; i < 3; i++) {
        p = func_02095378(i);
        if (p->unk_00 != 0xffff) {
            if (p->unk_06 >= 0) {
                k = Find(tbl, p->unk_06);
                if (k < 0) {
                    k            = FindFree(tbl);
                    tbl[k].id    = p->unk_06;
                    tbl[k].count = 1;
                } else {
                    tbl[k].count++;
                }
            }
        }
    }
    for (j = 0; j < 3; j++) {
        e = &tbl[j];
        if (e->id >= 0 && e->count > func_02094464(1, e->id)) {
            for (i = 0; i < 3; i++) {
                p = func_02095378(i);
                if (p->unk_00 != 0xffff && p->unk_06 == e->id) {
                    func_02095290(i);
                }
            }
        }
    }
    for (i = 0; i < 5; i++) {
        if (func_02096040(arg0->unk_2c, 4, i) == 1) {
            ok = 0;
        }
        p = func_02092f60(i);
        if (p->unk_00 != 0xffff) {
            for (j = 0; j < 3; j++) {
                q = func_02095378(j);
                if (p->unk_640 == q->unk_640 && p->unk_644 == q->unk_644 && p->unk_648 == q->unk_648 &&
                    p->unk_64a == q->unk_64a) {
                    func_02092eb0(i);
                    ok = 0;
                }
            }
        }
    }
    for (i = 0; i < 5; i++) {
        q = func_02092f60(i);
        r = func_02096040(arg0->unk_2c, 5, i);
        if (q->unk_00 != 0xffff && r == 1) {
            func_02092eb0(i);
            ok = 0;
        }
    }
    if (func_020950d4() == 0 && func_02093e40() != 0) {
        func_02093dd4(data_0212fbe8);
    }
    return ok;
}
