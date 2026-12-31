/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02020904 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern const u8 data_02138328[3];

typedef s32 fx32;
typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;
typedef struct {
    fx32 m[3][3];
} MtxFx33;

typedef struct {
    u16 id;
    u16 count;
    u8 pad_4[0x24];
    u8 owner;
    u8 pad_29[0x13];
} Item;

typedef struct {
    u8 pad_0[0x13];
    u8 level;
    u8 pad_14[0x7c];
    Item items[20];
} Inv;

typedef struct {
    u8 pad_0[0x88];
    s8 b88;
    u8 pad_89[0x2];
    s8 b8b;
    u8 pad_8c[0x17];
    u8 ba3;
    s8 unk_a4;
    u8 ba5;
    u8 ba6;
    u8 ba7;
    u8 ba8;
    u8 pad_a9[0x15];
    u8 unk_be;
    u8 pad_bf[0x5];
    u8 unk_c4;
    u8 unk_c5;
    u8 pad_c6[0x1];
    u8 unk_c7;
    u8 unk_c8;
    u8 pad_c9[0x1f];
    s16 hea;
    s16 unk_ea;
    u8 pad_ec[0x4];
    s16 anim;
    u8 pad_f2[0x2];
    u16 hf4;
    s16 hf6;
    u8 pad_f8[0x28];
    u16 h112;
    u8 pad_122[0x1d2];
    VecFx32 pos;
    u8 pad_2f8[0x64c];
    u32 w940;
    u32 w944;
    u8 pad_954[0x8];
    u32 unk_95c;
    u32 unk_960;
    u8 pad_964[0x80];
    Inv *inv;
    u8 pad_9e8[0x1c];
    Inv *unk_a04;
} Pet;

typedef struct {
    u8 pad_0[0x4];
    VecFx32 ofs;
} Res;

typedef struct {
    u8 pad_0[0x18];
    Res **res;
    u32 flags;
    VecFx32 pos;
    u8 pad_2c[0x2e];
    u16 h5a;
} Obj;

typedef struct {
    u8 pad_0[0x5];
    s8 b0b;
    s8 mode2;
    s8 mode;
    u8 b0e;
    u8 b0f;
    s8 cur;
    u8 pad_b[0x1];
    s8 cur2;
    u8 pad_d[0x2];
    s8 b0a;
    u8 pad_10[0x9];
    s8 lock[4];
    u8 pad_1d[0x3];
    s16 h20;
    u8 pad_22[0x2];
    u16 timer;
    u8 pad_26[0x4];
    u16 timer2;
    u8 pad_2c[0x24];
    Pet *slots[3];
    u8 pad_5c[0x7368];
    fx32 scale[6];
    Obj *objs[9];
} Game;

typedef struct {
    u8 pad_0[0x2];
    u8 kind;
} ItemInfo;

typedef struct {
    u8 pad_0[0x4c];
    MtxFx33 rot;
} Cam;

typedef struct {
    u8 pad_0[0x84];
    u16 flags;
    s16 tx;
    s16 ty;
} Pad;

extern Game *data_0214b484;
extern u8 *data_021377bc[];
extern const u8 data_02133928[][5];
extern Cam data_02150330;
extern Pad *data_02153720;

extern s32 func_021060d4(void);
extern void func_020f5fc0(s32 a, u32 b);
extern void func_020f5f4c(s32 a, s32 b);
extern s32 func_020f70c4(void);
extern void func_020f7200(void);
extern u16 func_02022de8(Pet *p, s32 b);
extern BOOL func_020f5e64(s32 a, s32 b);
extern void func_02022a4c(void);
extern void func_020230b8(Pet *p);
extern void func_02023970(Pet *p, s32 b);
extern void func_020237f4(Pet *p);
extern void func_02022050(s32 a, s32 b);
extern void func_02022870(Pet *p, VecFx32 *a, VecFx32 *b);
extern void func_01ff832c(fx32 s, const VecFx32 *a, const VecFx32 *b, VecFx32 *out);
extern void func_02022824(VecFx32 *v);

static inline Pet *GetSlot(s32 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return data_0214b484->slots[i];
}

static inline Item *GetItem(Pet *p, s32 i) {
    if (i < 0 || i >= 20) {
        return NULL;
    }
    return &p->inv->items[(s16) i];
}

static inline s32 ItemRank(Pet *p, const Item *it) {
    const ItemInfo *info;
    if (it == NULL) {
        return 0;
    }
    if (it->id == 0) {
        return 0;
    }
    if (it->count == 0) {
        return 0;
    }
    if (it->id >= 79 && it->id < 99) {
        info = (const ItemInfo *) data_021377bc[79];
    } else {
        info = (const ItemInfo *) data_021377bc[it->id];
    }
    if (it->count < data_02133928[info->kind - 1][p->inv->level - 1]) {
        return 1;
    }
    return 2;
}

static inline s16 FindItem(Pet *p, u16 id, u8 owner) {
    s16 i;
    for (i = 0; i < 20; i++) {
        Item *it = GetItem(p, i);
        if (it != NULL && it->id == id && it->owner == owner) {
            return i;
        }
    }
    return -1;
}

static inline BOOL IsBusy(Pet *p) {
    if (p->anim >= 4 && p->anim <= 8) {
        return TRUE;
    }
    if (p->anim == 87) {
        return TRUE;
    }
    if (p->hea >= 15 && p->hea <= 75) {
        return TRUE;
    }
    if (p->hea >= 0x119 && p->hea <= 316) {
        return TRUE;
    }
    return FALSE;
}

static inline void SetAnim(Pet *p, s16 anim) {
    p->unk_be = 0;
    p->h112   = 0;
    p->anim   = anim;
    p->unk_c4 = 0;
}

static inline void SetPos(Obj *o, const VecFx32 *v) {
    o->pos.x = v->x + (*o->res)->ofs.x;
    o->pos.y = v->y + (*o->res)->ofs.y;
    o->pos.z = v->z + (*o->res)->ofs.z;
}

void func_02020924(void) {
    u8 order[3];
    VecFx32 a;
    VecFx32 b;
    VecFx32 v[2];
    VecFx32 w;
    MtxFx33 m;
    s32 sel;
    Pet *p;

    sel = func_021060d4();
    if (data_0214b484->timer != 0) {
        data_0214b484->timer--;
    }
    switch (data_0214b484->mode) {
        case 1:
            if (data_0214b484->b0b != 0) {
                s16 i;
                if (sel == -1) {
                    for (i = 0; i < 3; i++) {
                        p = GetSlot(i);
                        if (p != NULL) {
                            func_020f5fc0(p->b88, p->w940);
                            func_020f5f4c(i, 1);
                        } else {
                            func_020f5fc0(i, 0);
                            func_020f5f4c(i, 0);
                        }
                    }
                } else {
                    for (i = 0; i < 3; i++) {
                        if (i == sel) {
                            p = GetSlot(i);
                            if (p != NULL) {
                                func_020f5fc0(p->b88, p->w944);
                                func_020f5f4c(i, 1);
                            } else {
                                func_020f5fc0(i, 0);
                                func_020f5f4c(i, 0);
                            }
                        } else {
                            func_020f5fc0(i, 0);
                            func_020f5f4c(i, 0);
                        }
                    }
                }
                p = GetSlot(sel);
                if (p != NULL && data_0214b484->lock[p->b88] == 0 && p->unk_a4 != 5) {
                    u16 id   = func_02022de8(p, 0);
                    u8 owner = p->unk_c7;
                    if (id != 0) {
                        s16 a    = FindItem(p, id, 0);
                        s16 b    = FindItem(p, id, owner);
                        Item *ia = GetItem(p, a);
                        if (GetItem(p, b) != NULL) {
                            data_0214b484->b0e = 0;
                        } else {
                            switch (ItemRank(p, ia)) {
                                case 0:
                                    data_0214b484->b0e = 1;
                                    break;
                                case 1:
                                    data_0214b484->b0e = 2;
                                    break;
                                case 2:
                                    if (id == 79) {
                                        data_0214b484->b0e = 1;
                                    } else {
                                        data_0214b484->b0e = 0;
                                    }
                                    break;
                            }
                        }
                    } else {
                        data_0214b484->b0e = 0;
                    }
                } else {
                    data_0214b484->b0e = 0;
                }
            } else {
                s16 i;
                for (i = 0; i < 3; i++) {
                    func_020f5fc0(i, 0);
                    func_020f5f4c(i, 0);
                }
            }
            break;
        case 2: {
            s32 r = func_020f70c4();
            BOOL busy;
            p    = GetSlot(data_0214b484->cur);
            busy = IsBusy(p);
            if (!busy) {
                func_020f7200();
            }
            switch (r) {
                case -10:
                    break;
                case -9:
                case -8:
                    if (data_0214b484->timer == 0) {
                        func_020f7200();
                    }
                    break;
                case -7:
                case -4:
                case -3:
                case -2:
                    if (busy) {
                        SetAnim(p, 6);
                        if (p->anim == 4) {
                            SetAnim(p, 0x6f);
                            p->unk_c5 = 0;
                        }
                        func_02022a4c();
                    }
                    data_0214b484->b0f  = 2;
                    data_0214b484->mode = 3;
                    break;
                case -6:
                case -5:
                case -1:
                default:
                    if (busy) {
                        Item *it = GetItem(p, p->hf6);
                        switch (ItemRank(p, it)) {
                            case 0: {
                                s16 i;
                                BOOL found = FALSE;
                                for (i = 0; i < 20; i++) {
                                    if (ItemRank(p, GetItem(p, i)) == 2 && func_020f5e64(sel, i)) {
                                        p->hf6 = i;
                                        SetAnim(p, 7);
                                        func_02022a4c();
                                        found = TRUE;
                                        break;
                                    }
                                }
                                if (!found) {
                                    func_020230b8(p);
                                    SetAnim(p, 5);
                                    data_0214b484->b0f = 3;
                                }
                                break;
                            }
                            case 1:
                            case 2: {
                                Item *it2 = GetItem(p, (s16) r);
                                if (it2 != NULL) {
                                    if (it2->id == it->id) {
                                        func_02023970(p, 1);
                                    } else if (ItemRank(p, it2) == 2) {
                                        p->hf6 = r;
                                        SetAnim(p, 7);
                                    } else {
                                        func_020237f4(p);
                                    }
                                } else if (func_020f5e64(sel, p->hf6)) {
                                    func_02023970(p, 1);
                                } else {
                                    func_020237f4(p);
                                }
                                break;
                            }
                        }
                        if (p->anim == 4) {
                            SetAnim(p, 0x6f);
                            p->unk_c5 = 0;
                        }
                        func_02022a4c();
                    }
                    data_0214b484->mode = 3;
                    break;
            }
            break;
        }
        case 3:
            p = GetSlot(data_0214b484->cur);
            if (!IsBusy(p)) {
                func_020f5fc0(p->b88, p->w944);
                p->hf6               = -1;
                p->hf4               = 0;
                p->unk_c8            = 0;
                data_0214b484->timer = 0;
                data_0214b484->cur   = -1;
                data_0214b484->b0f   = 0;
                data_0214b484->mode  = 1;
            }
            break;
    }

    switch (data_0214b484->mode2) {
        case 1: {
            s16 i;
            p = GetSlot(data_0214b484->cur);
            if (p == NULL) {
                return;
            }
            m.m[0][0] = data_02150330.rot.m[0][0];
            m.m[0][1] = data_02150330.rot.m[1][0];
            m.m[0][2] = data_02150330.rot.m[2][0];
            m.m[1][0] = data_02150330.rot.m[0][1];
            m.m[1][1] = data_02150330.rot.m[1][1];
            m.m[1][2] = data_02150330.rot.m[2][1];
            m.m[2][0] = data_02150330.rot.m[0][2];
            m.m[2][1] = data_02150330.rot.m[1][2];
            m.m[2][2] = data_02150330.rot.m[2][2];
            a         = p->pos;
            b         = a;
            func_01ff832c(data_0214b484->scale[0], (VecFx32 *) m.m[0], &a, &a);
            func_01ff832c(data_0214b484->scale[1], (VecFx32 *) m.m[1], &a, &a);
            func_01ff832c(data_0214b484->scale[2], (VecFx32 *) m.m[2], &a, &a);
            func_01ff832c(data_0214b484->scale[3], (VecFx32 *) m.m[0], &b, &b);
            func_01ff832c(data_0214b484->scale[4], (VecFx32 *) m.m[1], &b, &b);
            func_01ff832c(data_0214b484->scale[5], (VecFx32 *) m.m[2], &b, &b);
            for (i = 0; i < 9; i++) {
                Obj *o = data_0214b484->objs[i];
                if (o != NULL) {
                    if (i == 2) {
                        SetPos(o, &b);
                    } else {
                        SetPos(o, &a);
                    }
                }
            }
            switch (func_020f70c4()) {
                case -8:
                    data_0214b484->objs[0]->flags &= ~8;
                    data_0214b484->objs[1]->flags |= 8;
                    return;
                case -9:
                    data_0214b484->objs[0]->flags |= 8;
                    data_0214b484->objs[1]->flags &= ~8;
                    data_0214b484->objs[4]->h5a = 0x79f;
                    data_0214b484->objs[5]->h5a = 0x79f;
                    data_0214b484->objs[6]->h5a = 0x79f;
                    return;
            }
            func_02022a4c();
            return;
        }
        case 2: {
            s16 i;
            u8 *op;
            p = GetSlot(data_0214b484->cur2);
            if (p != NULL) {
                Game *g;
                if (data_0214b484->timer2 == 0) {
                    return;
                }
                g = data_0214b484;
                g->timer2--;
                if (g->timer2 == 0) {
                    func_02022a4c();
                    return;
                }
                if (data_0214b484->mode == 1 && (data_02153720->flags & 2)) {
                    s32 dx = -data_02153720->tx;
                    if (dx <= 0) {
                        dx = data_02153720->tx;
                    }
                    if (dx < 20) {
                        s32 dy = -64 - data_02153720->ty;
                        if (dy <= 0) {
                            dy = -dy;
                        }
                        if (dy < 15) {
                            func_02022050(data_0214b484->b0a, data_0214b484->h20);
                            return;
                        }
                    }
                }
                order[0] = data_02138328[0];
                order[1] = data_02138328[1];
                order[2] = data_02138328[2];
                func_02022870(p, &v[0], &v[1]);
                op = order;
                for (i = 0; i < 3; i++) {
                    SetPos(data_0214b484->objs[i], &v[*op]);
                    op++;
                }
                return;
            }
            func_02022a4c();
            return;
        }
        case 3:
            p = GetSlot(data_0214b484->cur2);
            if (p != NULL) {
                if (data_0214b484->mode == 1 && (((*(vu16 *) 0x04000304) & 0x8000) >> 15) == 0 && (data_02153720->flags & 1)) {
                    func_02022824(&w);
                    SetPos(data_0214b484->objs[0], &w);
                    return;
                }
                func_02022a4c();
                return;
            }
            func_02022a4c();
            return;
    }
}
