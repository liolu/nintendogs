/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203efa0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_02137608[];
extern s32 data_02137844;

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
    u8 pad_c[0x10];
    s32 unk_1c;
    s32 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0x74];
    u8 *unk_74;
    u8 pad_78[0x4];
    u8 *unk_7c;
} Unk1;

typedef s32 fx32;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;
typedef struct {
    fx32 m[3][3];
} MtxFx33;
typedef struct {
    fx32 m[4][3];
} MtxFx43;

typedef struct {
    s32 a;
    s32 b;
    u16 c;
    u16 d;
} RecId;

typedef struct {
    s32 id0;
    s32 id1;
    u16 f8;
    u16 fa;
    u16 fc;
    u16 fe;
    u8 sec;
    u8 min;
    u8 hour;
    u8 day;
    u8 month;
    u8 year;
    u8 f16;
    u8 f17;
} Rec;

typedef struct {
    u32 lo;
    u32 hi;
} Stamp;

typedef struct {
    u16 f0;
    u8 pad02[60 - 2];
} Item;

typedef struct {
    u16 breed;
    u16 unk_02;
    u16 unk_04;
    s16 f6;
    fx32 scale;
    u8 pad0c[0x18 - 0xc];
    s16 f18;
    s16 f1a;
    s16 f1c;
    u8 pad1e[0x22 - 0x1e];
    s16 f22;
    s16 f24;
    u8 pad26[0x50 - 0x26];
    s16 f50[5];
    u8 pad5a[0x72 - 0x5a];
    u8 f72;
    u8 pad73[0x88 - 0x73];
    s16 f88;
    u8 pad8a[0x90 - 0x8a];
    Item items[20];
    u8 pad540[0x640 - 0x540];
    RecId id;
    u8 pad64c[0x64e - 0x64c];
    u16 f64e;
    Rec recs[16];
} DogData;

typedef struct {
    s8 f0;
    s8 f1;
    s8 f2;
    s8 f3;
    u8 pad[100 - 4];
} BreedInfo;

typedef struct {
    u32 seed;
    u8 pad04[8];
    s8 f7;
    s8 f8;
    s8 f9;
    u8 pad0a[0x16 - 0xf];
    s8 active[3];
    s8 f1c[3];
    u8 pad1f[0x40 - 0x1f];
    s32 f40;
    u8 pad44[0x50 - 0x44];
    void *dogs[3];
    u8 pad60[0x1a0 - 0x5c];
    u8 data[3][0x85c];
} Game;

typedef struct {
    s32 year;
    s32 month;
    s32 day;
    s32 week;
} RTCDate;

typedef struct {
    s32 hour;
    s32 minute;
    s32 second;
} RTCTime;

typedef struct {
    u8 pad_0[0x1c];
    RTCDate date;
    RTCTime time;
} Clock;

typedef struct {
    u16 f0;
    u16 f2;
    u16 ang;
    u16 f6;
    VecFx32 pos;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Pair16;

typedef struct {
    u8 unk_0[0x8c];
    u8 fd3[20];
    u8 unk_a0[0x8];
    u8 f8f[2];
    u8 f91[2];
    u8 unk_ac[0x23];
    u8 fba[4];
    u8 fbe[4];
    u8 fc2[4];
    u8 fc6[4];
    u8 fca[4];
    u8 fce[4];
    u8 unk_e7[0x51];
    u16 f132[3];
    u16 f138[3];
    u8 unk_144[0x4];
    s16 f140[2];
    u16 f144[2];
    s16 f152[4];
    s16 f15a[4];
    s16 f162[4];
    u16 f16a[4];
    u16 f172[4];
    s32 f17c[4];
    u8 unk_188[0x184];
    VecFx32 v2f4[2];
    VecFx32 v30c[2];
    VecFx32 v324[2];
    u8 unk_354[0x90];
    VecFx32 v3c0[2];
    VecFx32 v3d8[2];
    VecFx32 v3f0[2];
    VecFx32 v408[2];
    u8 unk_444[0x18];
    s32 f438[2];
    s32 f440[2];
    s32 f448[2];
    u8 unk_474[0x14];
    s32 f464[8];
    u8 unk_4a8[0xfc];
    MtxFx43 m58c[2];
    MtxFx43 m5ec[2];
    MtxFx43 m64c[2];
    MtxFx43 m6ac[2];
    MtxFx43 m70c[2];
    u8 unk_784[0xa0];
    s32 f80c[3];
    u8 unk_830[0x1b4];
    DogData *data;
} Dog;

typedef struct {
    u8 unk_00[0x6c];
    void *f6c;
    u8 pad70[0x78 - 0x70];
    s16 idx;
    u16 f7a;
    u8 pad7c[0x94 - 0x7c];
    Dog *dog;
} Actor;

typedef struct {
    u16 flags;
    u8 pad_2[0x12];
} ModeEnt;

typedef struct {
    u16 mode;
    u8 pad02[0x14 - 0x2];
    s16 f14;
    u8 pad16[0x20 - 0x16];
    ModeEnt ent[3];
} Mode;

extern Game *data_0214a674;
extern BreedInfo data_02138588[];
extern Clock *data_02149f90;
extern Mode *data_021554b0;
extern struct {
    u8 unk_00[0xc];
    fx32 fc;
} *data_021554ac;
extern s16 data_02126ac8[];
extern void *data_0214a670;
extern s32 data_0213759c;
extern void (*data_02133820[])(Dog *d);
extern Pair16 data_02137fd8[];

extern void func_01ffb350(void);
extern void func_01ffb024(void);
extern void func_01ffad84(void);
extern void func_01ffabdc(void);
extern void func_01ffaba8(void);
extern void func_01ffb014(void);
extern void func_01ffad74(void);
extern void func_01ffabcc(void);
extern void func_01ffab80(void);
extern void func_01ffa578(void);
extern void func_01ffa0f4(void);
extern void func_01ff9b10(void);
extern void func_01ff940c(void);
extern void func_01ff93ec(void);
extern void func_01ff93fc(void);
extern void func_01ff93dc(void);
extern void func_01ff93b4(void);
extern void func_01ff92b4(void);
extern void func_01ff9290(void);
extern void func_01ff9268(void);
extern void func_01ff8e40(void);
extern void func_01ff8aa0(void);
extern void func_01ff8a30(void);

extern void func_02047c38(Dog *d);
extern void func_020ff008(Dog *d, void (*f)(void));
extern void func_020ff330(Dog *d, s32 id, void (*f)(void));
extern void func_020ff2e4(Dog *d, s32 a);
extern void func_020ff2d0(Dog *d, s32 a);
extern void func_020ff2bc(Dog *d, s32 a);
extern void func_020ff2a8(Dog *d, s32 a);
extern void func_020ff294(Dog *d, s32 a);
extern void func_02098020(MtxFx33 *m, fx32 x, fx32 y, fx32 z);
extern void func_01ff810c(const MtxFx33 *a, const MtxFx33 *b, MtxFx33 *ab);
extern void func_02097ff4(const MtxFx33 *src, MtxFx43 *dst);
extern void func_02097f98(MtxFx43 *m);
extern void func_020133f8(Dog *d);
extern void func_0202cb60(Dog *d);
extern void func_02104cd4(Stamp *t);
extern BOOL func_02104bf8(const void *a, const Stamp *b);
extern void func_0209dbd4(u16 v, void *dst, u32 size);
extern void func_0204a8cc(Dog *d);
extern Obj *func_02015d64(s32 kind, s32 idx);
extern void func_0206b454(s32 a);
extern s64 func_02102cbc(void);
extern void func_0204a930(Dog *d, u32 lo, u32 hi);
extern void func_0204b070(Dog *d);
extern void func_0204a72c(Dog *d);
extern void func_0204a680(Dog *d);
extern void func_0206b754(s32 *v);
extern s16 func_02099490(s32 a, s32 b);
extern void func_020cda6c(void *a, s32 b);
extern void func_020ff510(Dog *d, void *a, s32 b);
extern void func_020ff598(Dog *d, void *a);
extern s32 func_020fc5f0(Actor *a, s32 b);
extern void func_020fe154(void *p, s32 a);
extern void func_020fc66c(Actor *a, s32 b);
extern void func_020ff348(Dog *d, s32 i, s32 v);
extern void func_020ff4c8(Dog *d, void *a, s32 b);
extern s32 func_020fbad0(s32 a);
extern void func_020fdf2c(void *p, s32 a);
extern void func_020094dc(void *p, s32 a, DogData *b);
extern void func_020098f8(void *p, s32 i, s32 a, s32 b);
extern void func_021140f8(s32 a, s32 b);
extern u32 func_02066158(s32 a, void *b);
extern void func_0202d9a0(Dog *d, Item *it);

static inline DogData *GetDogData(s32 i) {
    if (data_0214a674->active[i] != 0) {
        return (DogData *) data_0214a674->data[i];
    }
    return NULL;
}

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0209dbd4(*(u16 *) &data, dest, size);
}

static inline u32 Rand32(void) {
    u32 s               = data_0214a674->seed * 0x10dcd + 1;
    data_0214a674->seed = s;
    return s;
}

static inline u16 Rand(void) {
    return (u16) Rand32();
}

static inline u16 RandMax(u16 max) {
    return (u16) (((u32) Rand() * max) >> 16);
}

static inline void VEC_Set(VecFx32 *v, fx32 x, fx32 y, fx32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void SetRandomPos(Dog *d) {
    s16 r;
    r                               = (s16) (u16) (Rand32() & 0xfff);
    (*(s32 *) ((u8 *) d + (0x2a0))) = (fx32) (((fx64) r * 0x14000 + 0x800) >> 12) - 0xa000;
    (*(s32 *) ((u8 *) d + (0x2a4))) = 0;
    r                               = (s16) (u16) (Rand32() & 0xfff);
    (*(s32 *) ((u8 *) d + (0x2a8))) = (fx32) (((fx64) r * 0x14000 + 0x800) >> 12) - 0xa000;
}

static inline void SetPosFromObj(Dog *d, Obj *o) {
    (*(VecFx32 *) ((u8 *) d + (0x2a0))) = o->pos;
    (*(s32 *) ((u8 *) d + (0x1a4)))     = data_02126ac8[(o->ang >> 4) * 2];
    (*(s32 *) ((u8 *) d + (0x1a8)))     = 0;
    (*(s32 *) ((u8 *) d + (0x1ac)))     = data_02126ac8[(o->ang >> 4) * 2 + 1];
}

static inline void StampRec(Rec *p) {
    RTCTime *tm = &data_02149f90->time;
    RTCDate *dt = &data_02149f90->date;
    p->year     = dt->year;
    p->month    = dt->month;
    p->day      = dt->day;
    p->hour     = tm->hour;
    p->min      = tm->minute;
    p->sec      = tm->second;
    p->f16      = 0;
    p->f17      = 0;
}

static inline void SetLeader(s8 idx) {
    Game *g = data_0214a674;
    if (g->f7 == -1) {
        g->f8 = idx;
        g->f7 = g->f8;
    }
}

static inline void SetStat88(DogData *dd, s16 v) {
    dd->f88 = v;
    if (dd->f88 < 0) {
        dd->f88 = 0;
    } else if (dd->f88 > 10000) {
        dd->f88 = 10000;
    }
}

static inline s16 GetStat50(DogData *dd, s16 i) {
    return dd->f50[i];
}

static inline Item *GetItem(Dog *d, s32 i) {
    if (i < 0 || i >= 20) {
        return NULL;
    }
    return &d->data->items[(s16) i];
}

void func_020482c8(Actor *a, s32 msg) {
    Dog *d;
    s16 i;

    if (msg == 0) {
        d         = a->dog;
        (d->data) = GetDogData(a->idx);
        func_020ff008(d, func_01ffb350);
        func_020ff330(d, 2, func_01ffb024);
        func_020ff330(d, 3, func_01ffad84);
        func_020ff330(d, 4, func_01ffabdc);
        func_020ff330(d, 5, func_01ffaba8);
        func_020ff330(d, 6, func_01ffb014);
        func_020ff330(d, 7, func_01ffad74);
        func_020ff330(d, 8, func_01ffabcc);
        func_020ff330(d, 9, func_01ffab80);
        func_020ff330(d, 10, func_01ffa578);
        func_020ff330(d, 11, func_01ffa0f4);
        func_020ff330(d, 12, func_01ff9b10);
        switch (data_02138588[(d->data)->breed].f1) {
            case 0:
                func_020ff330(d, 13, func_01ff940c);
                func_020ff330(d, 14, func_01ff93ec);
                func_020ff330(d, 15, func_01ff93fc);
                func_020ff330(d, 16, func_01ff93dc);
                break;
            case 1:
            case 2:
            case 3:
                func_020ff330(d, 13, func_01ff940c);
                func_020ff330(d, 15, func_01ff93fc);
                break;
        }
        func_020ff330(d, 17, func_01ff93b4);
        func_020ff330(d, 18, func_01ff92b4);
        func_020ff330(d, 22, func_01ff9290);
        func_020ff330(d, 26, func_01ff9268);
        switch (data_02138588[(d->data)->breed].f3) {
            case 0:
                func_020ff330(d, 27, func_01ff8e40);
                break;
            case 1:
                func_020ff330(d, 27, func_01ff8e40);
                func_020ff330(d, 28, func_01ff8aa0);
                break;
            case 2:
                func_020ff330(d, 27, func_01ff8e40);
                func_020ff330(d, 28, func_01ff8aa0);
                func_020ff330(d, 29, func_01ff8a30);
                break;
        }
        (*(u16 *) ((u8 *) d + (0x20))) |= 4;
        (*(u16 *) ((u8 *) d + (0x20))) |= 0x10;
        func_020ff2e4(d, 0x5294);
        func_020ff2d0(d, 0);
        func_020ff2bc(d, 0);
        func_020ff2a8(d, 0x4210);
        func_020ff294(d, 3);
        {
            fx32 s = (d->data)->scale;
            VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x24))), s, s, s);
        }
        (*(s8 *) ((u8 *) d + (0x88)))   = a->idx;
        (*(u16 *) ((u8 *) d + (0xee)))  = a->f7a & 0xff;
        (*(s32 *) ((u8 *) d + (0x188))) = 0;
        (*(u8 *) ((u8 *) d + (0xa2)))   = 0;
        (*(u8 *) ((u8 *) d + (0xa3)))   = 0;
        (*(u8 *) ((u8 *) d + (0xad)))   = 0;
        for (i = 0; i < 4; i++) {
            d->f152[i] = -1;
            d->f15a[i] = -1;
            d->f162[i] = -1;
            d->f16a[i] = 0;
            d->f172[i] = 0;
            d->fca[i]  = 0;
            d->fce[i]  = 0;
            d->fc6[i]  = 0;
            d->fbe[i]  = 0;
            d->fc2[i]  = 0;
            d->fba[i]  = 0;
            d->f17c[i] = 0;
        }
        (*(u16 *) ((u8 *) d + (0x102))) = 0;
        (*(u16 *) ((u8 *) d + (0xfc)))  = 0;
        (*(u16 *) ((u8 *) d + (0x100))) = 0;
        (*(u8 *) ((u8 *) d + (0xbd)))   = 0;
        if ((*(s8 *) ((u8 *) d + (0xac))) != 0 && ((*(s8 *) ((u8 *) d + (0xa4))) == 4 || (*(s8 *) ((u8 *) d + (0xa4))) == 5)) {
            (*(u8 *) ((u8 *) d + (0xac))) = 1;
        } else {
            (*(u8 *) ((u8 *) d + (0xac))) = 0;
        }
        (*(u8 *) ((u8 *) d + (0xae)))   = 0;
        (*(u8 *) ((u8 *) d + (0xaf)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb1)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb2)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb3)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb4)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb5)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb0)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb6)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb7)))   = 0;
        (*(u8 *) ((u8 *) d + (0xb8)))   = 0;
        (*(u8 *) ((u8 *) d + (0xce)))   = 0;
        (*(u16 *) ((u8 *) d + (0xf0)))  = 0x6f;
        (*(u8 *) ((u8 *) d + (0xc4)))   = 0;
        (*(u8 *) ((u8 *) d + (0xc5)))   = 0;
        (*(s16 *) ((u8 *) d + (0xf8)))  = -1;
        (*(u8 *) ((u8 *) d + (0xc6)))   = 0;
        (*(u16 *) ((u8 *) d + (0xf2)))  = 0;
        (*(u16 *) ((u8 *) d + (0xf4)))  = 0;
        (*(u8 *) ((u8 *) d + (0xc7)))   = 0;
        (*(u8 *) ((u8 *) d + (0xc8)))   = 0;
        (*(s16 *) ((u8 *) d + (0xf6)))  = -1;
        (*(u16 *) ((u8 *) d + (0xfa)))  = 0;
        (*(u8 *) ((u8 *) d + (0xa0)))   = 0;
        (*(u8 *) ((u8 *) d + (0xa1)))   = 0;
        (*(u16 *) ((u8 *) d + (0x104))) = 0;
        (*(s32 *) ((u8 *) d + (0x954))) = 0;
        (*(u16 *) ((u8 *) d + (0x108))) = 0;
        (*(u16 *) ((u8 *) d + (0x10a))) = 0;
        (*(u16 *) ((u8 *) d + (0x10c))) = 0;
        (*(u16 *) ((u8 *) d + (0x10e))) = 0;
        (*(u16 *) ((u8 *) d + (0x110))) = 0;
        (*(u16 *) ((u8 *) d + (0x112))) = 0;
        (*(u16 *) ((u8 *) d + (0x114))) = 0;
        (*(u16 *) ((u8 *) d + (0x116))) = 0;
        (*(u16 *) ((u8 *) d + (0x118))) = 0;
        (*(u8 *) ((u8 *) d + (0xc2)))   = 1;
        (*(u16 *) ((u8 *) d + (0x11a))) = RandMax(30) + 60;
        (*(u16 *) ((u8 *) d + (0x11c))) = 0;
        (*(u16 *) ((u8 *) d + (0x11e))) = 0;
        (*(u16 *) ((u8 *) d + (0x120))) = 0;
        (*(u16 *) ((u8 *) d + (0x122))) = 0;
        (*(u16 *) ((u8 *) d + (0x124))) = 0;
        (*(u16 *) ((u8 *) d + (0x126))) = 0;
        (*(u16 *) ((u8 *) d + (0x128))) = 0;
        (*(u16 *) ((u8 *) d + (0x12a))) = 0;
        (*(u16 *) ((u8 *) d + (0x12c))) = 0;
        (*(u16 *) ((u8 *) d + (0x12e))) = 0;
        (*(s32 *) ((u8 *) d + (0x284))) = 0;
        (*(s32 *) ((u8 *) d + (0x288))) = 0;
        if (data_02138588[(d->data)->breed].f0 == 0) {
            (*(s32 *) ((u8 *) d + (0x28c))) = 0;
        } else {
            (*(s32 *) ((u8 *) d + (0x28c))) = -0x570;
        }
        (*(s32 *) ((u8 *) d + (0x290))) = 0x1000;
        (*(s32 *) ((u8 *) d + (0x294))) = 0x1000;
        (*(s16 *) ((u8 *) d + (0x144))) = -1;
        (*(s32 *) ((u8 *) d + (0x298))) = 0;
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x18c))), (*(VecFx32 *) ((u8 *) d + (0x3c))).x,
                (*(VecFx32 *) ((u8 *) d + (0x3c))).y, (*(VecFx32 *) ((u8 *) d + (0x3c))).z);
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x198))), (*(VecFx32 *) ((u8 *) d + (0x48))).x,
                (*(VecFx32 *) ((u8 *) d + (0x48))).y, (*(VecFx32 *) ((u8 *) d + (0x48))).z);
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x1a4))), (*(VecFx32 *) ((u8 *) d + (0x54))).x,
                (*(VecFx32 *) ((u8 *) d + (0x54))).y, (*(VecFx32 *) ((u8 *) d + (0x54))).z);
        func_02098020((MtxFx33 *) ((u8 *) d + 0x1b0), (d->data)->scale, (d->data)->scale, (d->data)->scale);
        func_01ff810c((MtxFx33 *) ((u8 *) d + 0x3c), (MtxFx33 *) ((u8 *) d + 0x1b0), (MtxFx33 *) ((u8 *) d + 0x1e0));
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x204))), (*(VecFx32 *) ((u8 *) d + (0x30))).x,
                (*(VecFx32 *) ((u8 *) d + (0x30))).y, (*(VecFx32 *) ((u8 *) d + (0x30))).z);
        func_02097ff4((MtxFx33 *) ((u8 *) d + 0x3c), (MtxFx43 *) ((u8 *) d + 0x210));
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x234))), -(*(VecFx32 *) ((u8 *) d + (0x30))).x,
                -(*(VecFx32 *) ((u8 *) d + (0x30))).y, -(*(VecFx32 *) ((u8 *) d + (0x30))).z);
        (*(u8 *) ((u8 *) d + (0xb9)))   = 1;
        (*(u8 *) ((u8 *) d + (0xba)))   = 0;
        (*(s32 *) ((u8 *) d + (0x240))) = 0;
        (*(s32 *) ((u8 *) d + (0x244))) = 0;
        (*(s32 *) ((u8 *) d + (0x248))) = 0;
        (*(u8 *) ((u8 *) d + (0xbb)))   = 0;
        (*(u8 *) ((u8 *) d + (0xbf)))   = 0;
        (*(s32 *) ((u8 *) d + (0x24c))) = 0;
        (*(s32 *) ((u8 *) d + (0x250))) = 0;
        (*(s32 *) ((u8 *) d + (0x254))) = 0;
        (*(s32 *) ((u8 *) d + (0x258))) = 0;
        (*(s32 *) ((u8 *) d + (0x25c))) = -0x148;
        (*(s32 *) ((u8 *) d + (0x260))) = 0;
        (*(s32 *) ((u8 *) d + (0x264))) = 0;
        (*(s32 *) ((u8 *) d + (0x268))) = 0;
        (*(s32 *) ((u8 *) d + (0x26c))) = 0;
        (*(s32 *) ((u8 *) d + (0x270))) = 0;
        (*(s32 *) ((u8 *) d + (0x274))) = 0;
        (*(s32 *) ((u8 *) d + (0x278))) = 0;
        (*(s32 *) ((u8 *) d + (0x27c))) = 0;
        (*(s32 *) ((u8 *) d + (0x280))) = 0;
        (*(s32 *) ((u8 *) d + (0x36c))) = 0;
        (*(s32 *) ((u8 *) d + (0x370))) = 0;
        (*(s32 *) ((u8 *) d + (0x374))) = 0;
        (*(s32 *) ((u8 *) d + (0x2a0))) = 0;
        (*(s32 *) ((u8 *) d + (0x2a4))) = 0;
        (*(s32 *) ((u8 *) d + (0x2a8))) = 0;
        (*(s32 *) ((u8 *) d + (0x2ac))) = 0;
        (*(s32 *) ((u8 *) d + (0x2b0))) = 0;
        (*(s32 *) ((u8 *) d + (0x2b4))) = 0;
        (*(s32 *) ((u8 *) d + (0x2b8))) = 0;
        (*(s32 *) ((u8 *) d + (0x2bc))) = 0;
        (*(s32 *) ((u8 *) d + (0x2c0))) = 0;
        (*(s32 *) ((u8 *) d + (0x2c4))) = 0;
        (*(s32 *) ((u8 *) d + (0x2c8))) = 0;
        (*(s32 *) ((u8 *) d + (0x2cc))) = 0;
        (*(s32 *) ((u8 *) d + (0x2d0))) = 0;
        (*(s32 *) ((u8 *) d + (0x2d4))) = 0;
        (*(s32 *) ((u8 *) d + (0x2d8))) = 0;
        (*(s32 *) ((u8 *) d + (0x2dc))) = 0;
        (*(s32 *) ((u8 *) d + (0x2e0))) = 0;
        (*(s32 *) ((u8 *) d + (0x2e4))) = 0;
        (*(s32 *) ((u8 *) d + (0x2e8))) = 0;
        (*(s32 *) ((u8 *) d + (0x2ec))) = 0;
        (*(s32 *) ((u8 *) d + (0x2f0))) = 0;
        (*(s32 *) ((u8 *) d + (0x2f4))) = 0;
        (*(s32 *) ((u8 *) d + (0x2f8))) = 0;
        (*(s32 *) ((u8 *) d + (0x2fc))) = 0;
        (*(s32 *) ((u8 *) d + (0x300))) = 0;
        (*(s32 *) ((u8 *) d + (0x304))) = 0;
        (*(s32 *) ((u8 *) d + (0x308))) = 0;
        (*(s32 *) ((u8 *) d + (0x354))) = 0;
        (*(s32 *) ((u8 *) d + (0x358))) = 0;
        (*(s32 *) ((u8 *) d + (0x35c))) = 0;
        (*(s32 *) ((u8 *) d + (0x360))) = 0;
        (*(s32 *) ((u8 *) d + (0x364))) = 0;
        (*(s32 *) ((u8 *) d + (0x368))) = 0;
        (*(s32 *) ((u8 *) d + (0x378))) = 0;
        (*(s32 *) ((u8 *) d + (0x37c))) = 0;
        (*(s32 *) ((u8 *) d + (0x380))) = 0;
        (*(s32 *) ((u8 *) d + (0x384))) = 0;
        (*(s32 *) ((u8 *) d + (0x388))) = 0;
        (*(s32 *) ((u8 *) d + (0x38c))) = 0;
        (*(s32 *) ((u8 *) d + (0x390))) = 0;
        (*(s32 *) ((u8 *) d + (0x394))) = 0;
        (*(s32 *) ((u8 *) d + (0x398))) = 0;
        (*(s32 *) ((u8 *) d + (0x39c))) = 0;
        (*(s32 *) ((u8 *) d + (0x3a0))) = 0;
        (*(s32 *) ((u8 *) d + (0x3a4))) = 0;
        (*(s32 *) ((u8 *) d + (0x3a8))) = 0;
        (*(s32 *) ((u8 *) d + (0x3ac))) = 0;
        (*(s32 *) ((u8 *) d + (0x3b0))) = 0;
        (*(s32 *) ((u8 *) d + (0x3b4))) = 0;
        (*(s32 *) ((u8 *) d + (0x3b8))) = 0;
        (*(s32 *) ((u8 *) d + (0x3bc))) = 0;
        (*(s32 *) ((u8 *) d + (0x3c0))) = 0;
        (*(s32 *) ((u8 *) d + (0x3c4))) = 0;
        (*(s32 *) ((u8 *) d + (0x3c8))) = 0;
        (*(s32 *) ((u8 *) d + (0x3cc))) = 0;
        (*(s32 *) ((u8 *) d + (0x3d0))) = 0;
        (*(s32 *) ((u8 *) d + (0x3d4))) = 0;
        (*(s32 *) ((u8 *) d + (0x3d8))) = 0;
        (*(s32 *) ((u8 *) d + (0x3dc))) = 0;
        (*(s32 *) ((u8 *) d + (0x3e0))) = 0;
        (*(s32 *) ((u8 *) d + (0x7e4))) = 0;
        (*(s32 *) ((u8 *) d + (0x7e8))) = 0;
        (*(s32 *) ((u8 *) d + (0x7ec))) = 0;
        (*(s32 *) ((u8 *) d + (0x7f0))) = 0;
        (*(s32 *) ((u8 *) d + (0x7f4))) = 0;
        (*(s32 *) ((u8 *) d + (0x7f8))) = 0;
        (*(s32 *) ((u8 *) d + (0x7fc))) = 0;
        (*(s32 *) ((u8 *) d + (0x800))) = 0;
        (*(s32 *) ((u8 *) d + (0x804))) = 0;
        (*(s32 *) ((u8 *) d + (0x808))) = 0;
        (*(s32 *) ((u8 *) d + (0x80c))) = 0;
        (*(s32 *) ((u8 *) d + (0x810))) = 0;
        (*(s32 *) ((u8 *) d + (0x814))) = 0;
        (*(s32 *) ((u8 *) d + (0x818))) = 0;
        (*(s32 *) ((u8 *) d + (0x81c))) = 0;
        (*(s32 *) ((u8 *) d + (0x474))) = 0;
        (*(s32 *) ((u8 *) d + (0x478))) = 0;
        (*(s32 *) ((u8 *) d + (0x47c))) = 0x1000;
        (*(s32 *) ((u8 *) d + (0x480))) = 0x1000;
        (*(s32 *) ((u8 *) d + (0x484))) = 0x1000;
        (*(u8 *) ((u8 *) d + (0xa4)))   = 0;
        (*(u8 *) ((u8 *) d + (0xa5)))   = 0;
        (*(u8 *) ((u8 *) d + (0xa6)))   = 0;
        (*(u8 *) ((u8 *) d + (0xa7)))   = 0;
        (*(s8 *) ((u8 *) d + (0x89)))   = -1;
        (*(s8 *) ((u8 *) d + (0x8a)))   = -1;
        (*(u8 *) ((u8 *) d + (0x8b)))   = 0;
        for (i = 0; i < 20; i++) {
            d->fd3[i] = 0;
        }
        (*(u8 *) ((u8 *) d + (0xc1)))   = 15;
        (*(s16 *) ((u8 *) d + (0x146))) = -1;
        for (i = 0; i < 2; i++) {
            d->f140[i] = -1;
            d->f144[i] = 0;
        }
        (*(s32 *) ((u8 *) d + (0x29c))) = 0;
        (*(u8 *) ((u8 *) d + (0xc9)))   = 0;
        (*(u8 *) ((u8 *) d + (0xca)))   = 0;
        (*(u8 *) ((u8 *) d + (0xcb)))   = 0;
        (*(u8 *) ((u8 *) d + (0xcc)))   = 0;
        func_02097f98((MtxFx43 *) ((u8 *) d + 0x4b4));
        func_02097f98((MtxFx43 *) ((u8 *) d + 0x4e4));
        func_02097f98((MtxFx43 *) ((u8 *) d + 0x514));
        func_02097f98((MtxFx43 *) ((u8 *) d + 0x544));
        func_02097f98((MtxFx43 *) ((u8 *) d + 0x574));
        {
            s16 k;
            for (k = 0; k < 2; k++) {
                d->f8f[k]  = 0;
                d->f91[k]  = 0;
                d->f438[k] = 0x1000;
                d->f440[k] = 0x1000;
                d->f448[k] = 0x1000;
                VEC_Set(&d->v2f4[k], 0, 0, 0);
                VEC_Set(&d->v30c[k], 0, 0, 0);
                VEC_Set(&d->v324[k], 0, 0, 0);
                VEC_Set(&d->v3c0[k], 0, 0, 0);
                VEC_Set(&d->v3f0[k], 0, 0, 0);
                VEC_Set(&d->v3d8[k], 0, 0, 0);
                VEC_Set(&d->v408[k], 0, 0, 0);
                func_02097f98(&d->m64c[k]);
                func_02097f98(&d->m58c[k]);
                func_02097f98(&d->m5ec[k]);
                func_02097f98(&d->m6ac[k]);
                func_02097f98(&d->m70c[k]);
            }
        }
        (*(s32 *) ((u8 *) d + (0x820))) = 0;
        for (i = 0; i < 3; i++) {
            d->f80c[i] = 0;
        }
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x444))), 0, 0, 0);
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x450))), 0, 0, 0);
        func_02097f98((MtxFx43 *) ((u8 *) d + 0x784));
        func_02097f98((MtxFx43 *) ((u8 *) d + 0x7b4));
        (*(s32 *) ((u8 *) d + (0x830))) = 0;
        (*(u16 *) ((u8 *) d + (0x106))) = (d->data)->f64e;
        (*(u8 *) ((u8 *) d + (0xbe)))   = 0;
        (*(s32 *) ((u8 *) d + (0x930))) = 0;
        (*(u8 *) ((u8 *) d + (0xc0)))   = 0x10;
        (*(s32 *) ((u8 *) d + (0x93c))) = 0;
        (*(u8 *) ((u8 *) d + (0xbc)))   = 1;
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x940))), 0, 0, 0);
        for (i = 0; i < 8; i++) {
            d->f464[i] = 0;
        }
        VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x4a8))), 0, 0, 0);
        (*(u16 *) ((u8 *) d + (0x130))) = 0;
        (*(u16 *) ((u8 *) d + (0x132))) = 0;
        (*(u16 *) ((u8 *) d + (0x134))) = 0;
        (*(u16 *) ((u8 *) d + (0x136))) = 0;
        (*(u8 *) ((u8 *) d + (0xcd)))   = 0;
        func_020133f8(d);
        func_0202cb60(d);
        {
            s16 k;
            for (k = 0; k < 3; k++) {
                d->f132[k] = 5000;
                d->f138[k] = 5000;
                if (k != (*(s8 *) ((u8 *) d + (0x88)))) {
                    s16 best;
                    BOOL found = FALSE;
                    DogData *o = GetDogData(k);
                    if (GetDogData(k) != NULL) {
                        Stamp t;
                        s16 j;
                        RecId *oid = &o->id;
                        Rec *p;
                        func_02104cd4(&t);
                        for (j = 0; j < 16; j++) {
                            p = &(d->data)->recs[j];
                            if (p != NULL) {
                                if (p->id0 == oid->a && p->id1 == oid->b && p->f8 == oid->c && p->fa == oid->d) {
                                    StampRec(p);
                                    d->f132[k] = p->fe;
                                    d->f138[k] = p->fc;
                                    found      = TRUE;
                                }
                                if ((t.lo == 0 && t.hi == 0) || func_02104bf8(&p->sec, &t)) {
                                    t    = *(Stamp *) &p->sec;
                                    best = j;
                                }
                            }
                        }
                        if (!found) {
                            p = &(d->data)->recs[best];
                            if (p != NULL) {
                                MI_CpuFill16(p, 0, sizeof(Rec));
                                *(RecId *) p = *oid;
                                d->f138[k]   = RandMax(10000);
                                d->f132[k]   = d->f138[k];
                                p->fc        = d->f132[k];
                                p->fe        = p->fc;
                                StampRec(p);
                            }
                        }
                    }
                }
            }
        }
        switch (data_021554b0->mode) {
            default:
                SetRandomPos(d);
                (*(s16 *) ((u8 *) d + (0xe8))) = 0x257;
                break;
            case 17:
                (*(u8 *) ((u8 *) d + (0x8b))) = 1;
                (d->data)->f18                = 10000;
                (*(u8 *) ((u8 *) d + (0x8b))) = 1;
                (d->data)->f24                = 0;
                (*(u8 *) ((u8 *) d + (0x8b))) = 1;
                (d->data)->f1c                = 0;
                (*(u8 *) ((u8 *) d + (0x8b))) = 1;
                (d->data)->f1a                = 0;
                (*(u8 *) ((u8 *) d + (0x8b))) = 1;
                (d->data)->f22                = 0;
                switch ((d->data)->f72) {
                    case 2:
                        SetRandomPos(d);
                        (*(s16 *) ((u8 *) d + (0xe8))) = 0x476;
                        break;
                    case 4: {
                        s32 v[3];
                        s16 ang;
                        fx32 r;
                        func_0206b754(v);
                        ang                             = func_02099490(v[0], v[2]);
                        r                               = data_021554ac->fc + -0x2008;
                        (*(s32 *) ((u8 *) d + (0x2a0))) = (fx32) (((fx64) r * data_02126ac8[(ang >> 4) * 2] + 0x800) >> 12);
                        (*(s32 *) ((u8 *) d + (0x2a4))) = 0;
                        (*(s32 *) ((u8 *) d + (0x2a8))) =
                            (fx32) (((fx64) r * data_02126ac8[(ang >> 4) * 2 + 1] + 0x800) >> 12);
                        (*(u16 *) ((u8 *) d + (0x146))) = 10;
                        func_020cda6c(data_0214a670, (*(s8 *) ((u8 *) d + (0x88))));
                        SetLeader((*(s8 *) ((u8 *) d + (0x88))));
                        (*(s16 *) ((u8 *) d + (0xe8))) = 0xec;
                        break;
                    }
                }
                break;
            case 0:
                if ((d->data)->f72 == 0) {
                    (*(s16 *) ((u8 *) d + (0xe8))) = 0x256;
                    break;
                }
                if (data_0213759c != 0) {
                    s64 t = func_02102cbc();
                    func_0204a930(d, (u32) t, (u32) (t >> 32));
                    SetRandomPos(d);
                    func_0204b070(d);
                    switch ((*(s8 *) ((u8 *) d + (0xa4)))) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            (*(s16 *) ((u8 *) d + (0xe8))) = 0x257;
                            break;
                        case 4:
                            (*(s16 *) ((u8 *) d + (0xe8))) = (*(s8 *) ((u8 *) d + (0x88))) + 4;
                            break;
                        case 5:
                            (*(s16 *) ((u8 *) d + (0xe8))) = (*(s8 *) ((u8 *) d + (0x88))) * 2 + 7 + RandMax(2);
                            break;
                    }
                } else if (data_021554b0->ent[(s16) (*(s8 *) ((u8 *) d + (0x88)))].flags & 4) {
                    if (data_0214a674->f9 == -1) {
                        data_0214a674->f9  = (*(s8 *) ((u8 *) d + (0x88)));
                        data_0214a674->f40 = 0;
                    }
                    (*(s16 *) ((u8 *) d + (0xe8))) = 0x478;
                    if (data_021554b0->f14 >= 9001) {
                        (*(u16 *) ((u8 *) d + (0x11e))) = 19;
                    }
                } else {
                    SetRandomPos(d);
                    func_0204b070(d);
                    switch ((*(s8 *) ((u8 *) d + (0xa4)))) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            (*(s16 *) ((u8 *) d + (0xe8))) = 0x257;
                            break;
                        case 4:
                            (*(s16 *) ((u8 *) d + (0xe8))) = (*(s8 *) ((u8 *) d + (0x88))) + 4;
                            break;
                        case 5:
                            (*(s16 *) ((u8 *) d + (0xe8))) = (*(s8 *) ((u8 *) d + (0x88))) * 2 + 7 + RandMax(2);
                            break;
                    }
                }
                break;
            case 3: {
                Obj *o;
                func_0204a8cc(d);
                o = func_02015d64(0, 0);
                if (o != NULL) {
                    SetPosFromObj(d, o);
                }
                (*(s16 *) ((u8 *) d + (0xe8))) = 0x4d2;
                (*(s8 *) ((u8 *) d + (0x89)))  = 0;
                (*(u8 *) ((u8 *) d + (0xc0))) |= 5;
                func_0206b454((*(s8 *) ((u8 *) d + (0x89))));
                break;
            }
            case 1: {
                Obj *o;
                func_0204a8cc(d);
                o = func_02015d64(0, 0);
                if (o != NULL) {
                    SetPosFromObj(d, o);
                }
                (*(u16 *) ((u8 *) d + (0x146))) = 10;
                (*(s16 *) ((u8 *) d + (0xe8)))  = 916;
                break;
            }
            case 4: {
                Obj *o;
                func_0204a8cc(d);
                o = func_02015d64(0, 0);
                if (o != NULL) {
                    SetPosFromObj(d, o);
                }
                (*(u16 *) ((u8 *) d + (0x146))) = 10;
                SetLeader((*(s8 *) ((u8 *) d + (0x88))));
                (*(s16 *) ((u8 *) d + (0xe8))) = 916;
                break;
            }
            case 0x8003: {
                Obj *o;
                func_0204a8cc(d);
                o = func_02015d64(0, 0);
                if (o != NULL) {
                    SetPosFromObj(d, o);
                }
                (*(s16 *) ((u8 *) d + (0xe8))) = 0;
                (*(u8 *) ((u8 *) d + (0xc0))) |= 2;
                break;
            }
            case 8: {
                Obj *o = func_02015d64(0, 0);
                if (o != NULL) {
                    SetPosFromObj(d, o);
                }
                (*(u16 *) ((u8 *) d + (0x146))) = 10;
                (*(s16 *) ((u8 *) d + (0xe8)))  = 0x43c;
                break;
            }
            case 16: {
                Obj *o = func_02015d64(0, 0);
                if (o != NULL) {
                    SetPosFromObj(d, o);
                }
                (*(u16 *) ((u8 *) d + (0x146))) = 10;
                (*(s16 *) ((u8 *) d + (0xe8)))  = 0x450;
                break;
            }
            case 9: {
                DogData *dd;
                s16 v;
                (*(s32 *) ((u8 *) d + (0x2a0))) = 0xa000;
                (*(s32 *) ((u8 *) d + (0x2a4))) = 0;
                (*(s32 *) ((u8 *) d + (0x2a8))) = 0xa000;
                (*(s16 *) ((u8 *) d + (0xe8)))  = 0x4a4;
                (*(s32 *) ((u8 *) d + (0x26c))) = 0xa000;
                (*(s32 *) ((u8 *) d + (0x270))) = 0x2000;
                (*(s32 *) ((u8 *) d + (0x274))) = -0x1000;
                (*(u8 *) ((u8 *) d + (0x8b)))   = 1;
                dd                              = (d->data);
                v                               = dd->f88 + -3000;
                if (v < 0) {
                    SetStat88(dd, 0);
                } else if (v >= 10000) {
                    SetStat88(dd, 10000);
                } else {
                    SetStat88(dd, v);
                }
                (*(s32 *) ((u8 *) d + (0x4ac))) = 0;
                break;
            }
            case 12: {
                Obj *o;
                (*(u8 *) ((u8 *) d + (0xc0))) |= 7;
                if (data_0214a674->f1c[(*(s8 *) ((u8 *) d + (0x88)))] != 0) {
                    o = func_02015d64(0, 1);
                    if (o != NULL) {
                        SetPosFromObj(d, o);
                    }
                } else {
                    o = func_02015d64(0, 0);
                    if (o != NULL) {
                        SetPosFromObj(d, o);
                    }
                }
                func_0204a680(d);
                (*(s16 *) ((u8 *) d + (0xe8))) = 0x4cb;
                break;
            }
            case 10:
                func_0204a8cc(d);
                func_0204a72c(d);
                SetRandomPos(d);
                (*(s16 *) ((u8 *) d + (0xe8))) = 0x257;
                break;
            case 7: {
                Obj *o = func_02015d64(0, 0);
                if (o != NULL) {
                    SetPosFromObj(d, o);
                }
                (*(s16 *) ((u8 *) d + (0xe8)))  = 0x4b7;
                (*(s32 *) ((u8 *) d + (0x26c))) = 0xa000;
                (*(s32 *) ((u8 *) d + (0x270))) = 0x2000;
                (*(s32 *) ((u8 *) d + (0x274))) = -0x1000;
                (*(u8 *) ((u8 *) d + (0x8b)))   = 1;
                (d->data)->f1c                  = 0;
                (*(u8 *) ((u8 *) d + (0x8b)))   = 1;
                (d->data)->f24                  = 0;
                (*(s32 *) ((u8 *) d + (0x4ac))) = 0;
                break;
            }
            case 11:
                if (data_0214a674->f1c[(*(s8 *) ((u8 *) d + (0x88)))] != 0) {
                    (*(s16 *) ((u8 *) d + (0xe8))) = 0x478;
                } else {
                    Obj *o = func_02015d64(0, 0);
                    if (o != NULL) {
                        SetPosFromObj(d, o);
                    }
                    (*(s16 *) ((u8 *) d + (0xe8))) = 0x257;
                }
                break;
            case 14:
                VEC_Set(&(*(VecFx32 *) ((u8 *) d + (0x2a0))), 0, 0, 0);
                (*(s16 *) ((u8 *) d + (0xe8))) = 0x47e;
                break;
            case 0x8004:
                SetRandomPos(d);
                (*(s16 *) ((u8 *) d + (0xe8))) = 0;
                break;
        }
        data_02133820[(*(s16 *) ((u8 *) d + (0xe8)))](d);
        (*(s16 *) ((u8 *) d + (0xec)))  = (*(s16 *) ((u8 *) d + (0xe8)));
        (*(s16 *) ((u8 *) d + (0xea)))  = (*(s16 *) ((u8 *) d + (0xec)));
        (*(s16 *) ((u8 *) d + (0xfc)))  = (*(s16 *) ((u8 *) d + (0x150)));
        (*(s8 *) ((u8 *) d + (0xad)))   = (*(s8 *) ((u8 *) d + (0xac)));
        (*(s8 *) ((u8 *) d + (0xa5)))   = (*(s8 *) ((u8 *) d + (0xa4)));
        (*(s32 *) ((u8 *) d + (0x474))) = data_02137fd8[(*(s8 *) ((u8 *) d + (0xac)))].a;
        (*(s32 *) ((u8 *) d + (0x478))) = data_02137fd8[(*(s8 *) ((u8 *) d + (0xac)))].c;
        func_020ff510(d, a->f6c, 5);
        func_020ff598(d, a->f6c);
        (*(s32 *) ((u8 *) d + (0x178))) = func_020fc5f0(a, 0);
        {
            u8 *p = ((Unk1 *) d)->unk_74;
            func_020fe154(p, (*(s32 *) ((u8 *) d + (0x178))));
            func_020fc66c(a, 0);
            (*(u8 *) ((u8 *) d + (0xcf))) = 1;
            p[0x14]                       = 0;
        }
        for (i = 1; i < 5; i++) {
            u8 *p = ((Unk1 *) d)->unk_74 + i * 36;
            func_020ff348(d, i, data_02137608[i]);
            func_020fe154(p, (*(s32 *) ((u8 *) d + (0x178))));
            ((Unk2 *) p)->unk_20 = 0;
            ((Unk2 *) p)->unk_1c = 0x1000;
            p[0x14]              = 0;
        }
        func_020ff4c8(d, a->f6c, 1);
        {
            u8 *p = ((Unk1 *) d)->unk_7c;
            func_020fdf2c(p, func_020fbad0(data_02137844));
            p[0]                 = 2;
            ((Unk2 *) p)->unk_08 = 0x1000;
        }
        func_0204b070(d);
        {
            DogData *dd = (d->data);
            s32 k;
            s32 best = 0;
            s16 max  = 0;
            for (k = 0; k < 5; k = (s8) (k + 1)) {
                if (max <= GetStat50(dd, k)) {
                    max  = GetStat50(dd, k);
                    best = k;
                }
            }
            (*(s8 *) ((u8 *) d + (0xa7))) = best;
            (*(s8 *) ((u8 *) d + (0xa6))) = (*(s8 *) ((u8 *) d + (0xa7)));
        }
        switch ((d->data)->f72) {
            case 0:
            case 1:
            case 2:
                if ((*(s8 *) ((u8 *) d + (0xa7))) != 3 && (*(s8 *) ((u8 *) d + (0xa7))) != 4) {
                    (*(u8 *) ((u8 *) d + (0xa6))) = 5;
                } else {
                    (*(u8 *) ((u8 *) d + (0xa6))) = 7;
                }
                break;
            case 3:
            case 4:
                if ((*(s8 *) ((u8 *) d + (0xa7))) != 3 && (*(s8 *) ((u8 *) d + (0xa7))) != 4) {
                    (*(u8 *) ((u8 *) d + (0xa6))) = 6;
                } else {
                    (*(u8 *) ((u8 *) d + (0xa6))) = 8;
                }
                break;
        }
        func_020094dc((u8 *) d + 0x958, (*(s8 *) ((u8 *) d + (0x88))), (d->data));
        for (i = 0; i < 3; i++) {
            func_020098f8((u8 *) d + 0x958, i, 0, 0);
        }
        data_0214a674->dogs[a->idx] = d;
        if (data_021554b0->mode != 8 && data_021554b0->mode != 16 && (d->data)->f6 != -1) {
            func_021140f8(a->idx, (d->data)->f6);
        }
        {
            s16 k;
            u32 mask = func_02066158(a->idx, (u8 *) data_0214a674 + 0x1ab4 + (*(s8 *) ((u8 *) d + (0x88))) * 0x18b0);
            for (k = 0; k < 20; k++) {
                Item *it = GetItem(d, k);
                if (it != NULL && it->f0 != 0 && (mask & (1 << k))) {
                    func_0202d9a0(d, it);
                }
            }
        }
        return;
    }
    if (msg == 1 && a->dog != NULL) {
        func_02047c38(a->dog);
    }
}
