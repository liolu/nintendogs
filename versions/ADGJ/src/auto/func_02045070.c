/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" */
/* func_0203ba18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xf0];
    s16 unk_f0;
} Unk1;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
} Obj;

typedef struct {
    u16 id;
    u16 count;
    u8 pad_4[0x38];
} Item;

typedef struct {
    u8 pad_0[0x13];
    u8 level;
    u8 pad_14[0x7c];
    Item items[20];
} Owner;

typedef struct {
    u8 pad_0[0x88];
    s8 b88;
    u8 pad_89[0x1b];
    s8 ba4;
    u8 pad_a5;
    s8 ba6;
    u8 pad_a7[0x17];
    u8 bbe;
    u8 pad_bf[5];
    u8 bc4;
    u8 pad_c5[8];
    u8 bcd;
    u8 pad_ce[0x1a];
    s16 anim;
    s16 hea;
    s16 hec;
    s16 hee;
    s16 unk_f0;
    u8 pad_f2[0x2e];
    s16 h120;
    u8 pad_122[0x26];
    s16 h148[2];
    u8 pad_14c[0x360];
    s32 w4ac;
    u8 pad_4b0[0x534];
    Owner *owner;
} Dog;

typedef struct {
    u8 pad_0[0x90];
    s16 type;
    u8 pad_92[0x6];
    s16 h98;
} Pet;

typedef struct {
    u32 unk_00;
    Pet *pets[7];
    s16 count;
    u8 pad_22[0x2];
} PetList;

typedef struct {
    u8 pad_0[0x34];
    s32 w34;
    u16 h38;
    s16 h3a;
    u8 pad_3c[0x3e];
    s16 h7a;
} Game;

typedef struct {
    u32 seed;
    s8 b4;
    u8 pad_5[0x2];
    s8 b7;
    u8 pad_8[0x4];
    s8 bc;
    u8 pad_d[0x3];
} Sys;

typedef struct {
    u8 pad_0[0x2];
    u8 kind;
} ItemDef;

extern Game *data_021554c8;
extern Sys *data_0214a674;
extern u16 *data_021554b0;
extern ItemDef *data_02136a28[];
extern u8 data_02132b94[][5];
extern PetList *data_0214b68c;
extern s32 data_0214a670;

extern s32 func_0206b878(void);
extern void func_02032ac4(Dog *d, s32 a, s32 b, s32 c);
extern void func_02046b00(Dog *d, s16 n, s32 b);
extern void func_0204671c(Dog *d);

static inline BOOL IsBusy(Dog *d) {
    if (d->unk_f0 >= 4 && d->unk_f0 <= 8) {
        return TRUE;
    }
    if (d->unk_f0 == 87) {
        return TRUE;
    }
    if (d->anim >= 15 && d->anim <= 75) {
        return TRUE;
    }
    if (d->anim >= 0x119 && d->anim <= 316) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL CanReact(Dog *d) {
    if (IsBusy(d)) {
        return FALSE;
    }
    if (d->anim >= 0x477 && d->anim <= 0x47d) {
        return FALSE;
    }
    if (d->anim >= 0x4c6 && d->anim <= 0x4c9) {
        return FALSE;
    }
    if (d->unk_f0 == 83) {
        return FALSE;
    }
    if (d->unk_f0 == 84) {
        return FALSE;
    }
    return TRUE;
}

static inline void SetState(Dog *d, s16 state, u8 a, u8 kind) {
    if (CanReact(d)) {
        d->bbe    = a;
        d->h120   = 0;
        d->unk_f0 = state;
        d->bc4    = kind;
    }
}

static inline void Act(Dog *d, s32 a, s32 b, s32 c) {
    if (CanReact(d)) {
        func_02032ac4(d, a, b, c);
    }
}

static inline void Goto(Dog *d, s32 n) {
    if (n >= 0 && n < 20) {
        d->bcd = 2;
        func_02046b00(d, n, 0);
    }
}

static inline u16 Rand(u16 max) {
    u32 *p = &data_0214a674->seed;
    u32 s  = *p * 0x10dcd + 1;
    *p     = s;
    return (u16) (((u32) (u16) s * max) >> 16);
}

static inline s16 RandDelay(Dog *d) {
    s16 r;
    switch (d->ba6) {
        default:
            r = Rand(5);
            break;
        case 3:
            r = Rand(5) + 10;
            break;
        case 4:
            r = Rand(5) + 20;
            break;
    }
    return r;
}

static inline Pet *GetPet(s16 i) {
    if (i < 0 || data_0214b68c->count <= i) {
        return NULL;
    }
    return data_0214b68c->pets[i];
}

static inline Item *GetItem(Dog *d, s16 i) {
    if (i < 0 || i >= 20) {
        return NULL;
    }
    return (Item *) ((u8 *) d->owner + 144 + (s16) i * 60);
}

static inline s32 ItemState(Dog *d, Item *it) {
    ItemDef *def;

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
        def = data_02136a28[79];
    } else {
        def = data_02136a28[it->id];
    }
    if (it->count < (*(u8(*)[5])((u8 *) data_02132b94 + (def->kind - 1) * 5))[*(u8 *) &d->owner->level - 1]) {
        return 1;
    }
    return 2;
}

static inline BOOL HasFullBowl(Dog *d) {
    s16 i;
    Item *it;
    ItemDef *d79;

    d79 = data_02136a28[79];
    for (i = 0; i < 20; i++) {
        it  = GetItem(d, i);
        d79 = data_02136a28[79];
        {
            ItemDef *def;
            s32 res;

            if (it == NULL) {
                res = 0;
                goto is_done;
            }
            if (it->id == 0) {
                res = 0;
                goto is_done;
            }
            if (it->count == 0) {
                res = 0;
                goto is_done;
            }
            if (it->id >= 79 && it->id < 99) {
                def = d79;
            } else {
                def = data_02136a28[it->id];
            }
            if (it->count < (*(u8(*)[5])((u8 *) data_02132b94 + (def->kind - 1) * 5))[*(vu8 *) &d->owner->level - 1]) {
                res = 1;
                goto is_done;
            }
            res = 2;
        is_done:
            if (res == 2 && it->id == 3) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline BOOL Within(s16 v, s16 lo, s16 hi) {
    BOOL r;
    if (v >= lo && v <= hi) {
        r = TRUE;
    } else {
        r = FALSE;
    }
    return r;
}

static inline BOOL AnimIn(Dog *d, s16 lo, s16 hi) {
    return d->anim >= lo && d->anim <= hi;
}

static inline BOOL IsEating(Dog *d) {
    BOOL r = d->unk_f0 == 75 || d->anim == 0x3b9 || AnimIn(d, 0x3ba, 0x3bf);
    return r;
}

static inline BOOL IsEatingAny(Dog *d) {
    BOOL r = IsEating(d) || AnimIn(d, 0x412, 0x41b);
    return r;
}

static inline BOOL IsDrinking(Dog *d) {
    BOOL r = d->unk_f0 == 75 || d->anim == 952 || AnimIn(d, 960, 0x411);
    return r;
}

static inline BOOL IsA(s16 v, s16 x) {
    BOOL r;
    if (v >= 1 && v <= 12) {
        r = TRUE;
    } else if (v == x) {
        r = TRUE;
    } else {
        r = FALSE;
    }
    return r;
}

static inline BOOL IsSit(Dog *d, s8 kind, s16 x) {
    if (d->ba4 != kind) {
        return FALSE;
    }
    if (IsA(d->anim, x)) {
        return TRUE;
    }
    if (d->anim >= 792 && d->anim <= 0x33b) {
        if (IsA(d->hec, x)) {
            return TRUE;
        }
    }
    return FALSE;
}

void func_02045070(Dog *dog) {
    s8 me;
    s8 idx;
    Game *g;
    u16 mask;
    BOOL bit;
    s16 h3a;
    s32 w34;
    s16 i;

    me   = (s8) func_0206b878();
    idx  = dog->b88;
    g    = data_021554c8;
    mask = g->h38;
    bit  = TRUE;
    if (!(mask & (1 << idx))) {
        bit = FALSE;
    }
    h3a = g->h3a;
    w34 = g->w34;
    if (data_0214a674->b7 != 1) {
        return;
    }

    switch (*data_021554b0) {
        default:
            return;
        case 9:
            if (g->w34 == 0) {
                dog->w4ac = 0;
            }
        case 12:
            return;
        case 17:
            if (!HasFullBowl(dog)) {
                return;
            }
            if (dog->unk_f0 == 15) {
                return;
            }
            Goto(dog, w34);
            return;
        case 3:
            if (w34 != -2 && w34 != -5) {
                return;
            }
            if (Within(dog->anim, 0x4dc, 0x4ed)) {
                return;
            }
            dog->bcd = 2;
            SetState(dog, 9, 0, 0);
            return;
        case 1: {
            BOOL mine;
            Pet *pet;

            if (w34 != -2 && w34 != -5) {
                if (w34 != 0) {
                    return;
                }
            }
            mine = FALSE;
            pet  = GetPet(g->h7a);
            if (pet != NULL && (u16) (s16) (pet->type - 4) <= 1 && dog->b88 == pet->h98) {
                mine = TRUE;
            }
            if (dog->anim >= 0x35e && dog->anim <= 0x3af) {
                dog->bcd = 2;
                SetState(dog, 75, 1, 1);
                return;
            }
            if (mine) {
                s32 arg = 0;
                if (w34 == 0) {
                    arg = 1;
                }
                dog->bcd = 2;
                Act(dog, 3, arg, 0);
                return;
            }
            for (i = 0; i < 2; i++) {
                dog->h148[i] = -1;
            }
            return;
        }
        case 4:
            if (w34 == -1) {
                return;
            }
            if (data_0214a670 == 0) {
                return;
            }
            if (me != -1 && me != idx) {
                return;
            }
            if (!CanReact(dog)) {
                return;
            }
            if (w34 <= 0) {
                return;
            }
            if (w34 >= 20) {
                return;
            }
            dog->bcd = 2;
            func_02046b00(dog, w34, 0);
            return;
        case 0:
        case 5:
        case 10:
        case 11:
        case 18:
            if (w34 == -1) {
                return;
            }
            if (data_0214a670 == 0) {
                return;
            }
            if (me != -1 && me != idx) {
                return;
            }
            if (!CanReact(dog)) {
                return;
            }
            if (data_0214a674->b4 == 2) {
                BOOL eat  = FALSE;
                BOOL mine = FALSE;
                BOOL bowl = FALSE;
                BOOL arg  = FALSE;
                Pet *pet  = GetPet(g->h7a);

                if (pet != NULL) {
                    if (((Obj *) pet)->unk_90 == 3) {
                        bowl = TRUE;
                    }
                    if ((u16) (s16) (pet->type - 4) <= 1) {
                        eat = TRUE;
                        if (idx == pet->h98) {
                            mine = TRUE;
                        }
                    }
                }
                if (g->w34 == 0 && bit) {
                    arg = TRUE;
                }

                if (w34 != -2 && w34 != -5 && !arg) {
                    return;
                }
                if (mine) {
                    dog->bcd = 2;
                    if (IsEatingAny(dog)) {
                        return;
                    }
                    Act(dog, 3, arg, RandDelay(dog));
                    return;
                }
                if (eat) {
                    dog->bcd = 2;
                    Act(dog, 0, 0, RandDelay(dog));
                    return;
                }
                if (bowl || IsSit(dog, 5, 0x261) || IsSit(dog, 4, 0x262)) {
                    dog->bcd = 2;
                    if (IsDrinking(dog)) {
                        return;
                    }
                    Act(dog, 2, arg, RandDelay(dog));
                    return;
                }
                for (i = 0; i < 2; i++) {
                    dog->h148[i] = -1;
                }
                return;
            }
            if (w34 == -2 || w34 == -5) {
                if (idx != data_0214a674->bc && (((Unk1 *) dog)->unk_f0 == 111 || ((Unk1 *) dog)->unk_f0 <= 0)) {

                    if (h3a > 0) {
                        dog->bcd = 2;
                        func_0204671c(dog);
                        return;
                    }
                    dog->bcd = 2;
                    Act(dog, 0, 0, RandDelay(dog));
                    return;
                }
                if (dog->unk_f0 != 13) {
                    return;
                }
                if (dog->bc4 != 1) {
                    return;
                }
                if (me == idx) {
                    dog->bcd = 2;
                    SetState(dog, 13, 0, 3);
                    return;
                }
                dog->bcd = 2;
                SetState(dog, 13, 0, 2);
                return;
            }
            if (!bit) {
                return;
            }
            Goto(dog, w34);
            return;
    }
}
