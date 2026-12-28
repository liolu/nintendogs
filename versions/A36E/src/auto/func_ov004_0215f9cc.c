/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_loop_invariants off" */
/* func_ov004_021639ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern char data_ov004_0216c118[];
extern char data_ov004_0216c13c[];
extern char data_ov004_0216c160[];
extern char data_ov004_0216c188[];
extern char data_ov004_0216c1ac[];
extern char data_ov004_0216c1cc[];
extern char data_ov004_0216c1f0[];
extern char data_ov004_0216c210[];
extern u8 data_ov004_0216bd14[];

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Obj;

typedef struct {
    const char *name[4][4];
} NameTbl;

typedef struct {
    u16 id;
    u16 unk_02;
    u32 val;
} PickEnt;

typedef struct {
    s8 kind[4];
    PickEnt pick[8];
} Rec;

typedef struct {
    u16 key;
    u16 rest[5];
} Pick;

typedef struct {
    u8 unk_00[0xc];
    u16 rows[1][32];
} Res;

typedef struct {
    u8 unk_00[0xc];
    void *fc;
    u32 f10;
    void *f14;
} Res2;

typedef struct {
    u32 f0;
    u16 f4;
    u16 f6;
    u16 f8;
    u16 fa;
    u16 fc;
    u16 fe;
} Slot;

typedef struct {
    u8 x;
    u8 y;
    s16 ox;
    s16 oy;
    u8 pad06[0x264 - 0x6];
    u8 map[0x2000];
    u32 f2264;
    u8 pad2268[0x2274 - 0x2268];
    s8 f2274;
    u8 pad2275[0x2295 - 0x2275];
    s8 f2295;
    u8 pad2296[0x22a2 - 0x2296];
    s8 f22a2;
    u8 pad22a3[0x22a5 - 0x22a3];
    u8 f22a5;
    u8 pad22a6[0x22c4 - 0x22a6];
    s8 f22c4;
    u8 pad22c5[0x2305 - 0x22c5];
    u8 f2305;
    u8 pad2306[0x2314 - 0x2306];
    u8 f2314;
    u8 f2315;
    u8 f2316;
    u8 f2317;
    u8 f2318;
    u8 f2319;
} Save;

typedef struct {
    u8 mode;
    u8 unk_01[3];
    s32 f4;
    s32 f8;
    s32 fc;
    u8 f10;
    u8 f11;
    u8 pad12[0x1c - 0x12];
    u8 f1c;
    u8 f1d;
    u8 pad1e[2];
    s32 f20;
    u32 f24;
    u8 pad28[0xbe0 - 0x28];
    u16 tbl0[29];
    u16 tbl10[10][72];
    u16 table[8][18];
    u8 pad12da[0x12ec - 0x12da];
    s32 f12ec;
    s32 f12f0;
    s32 f12f4;
    s32 f12f8;
    s32 f12fc;
    u8 pad1300[0x1384 - 0x1300];
    u16 tbl1[8];
    u8 pad1394[0x3394 - 0x1394];
    s32 f3394;
    s32 f3398;
    s32 f339c;
    u8 pad33a0[0x33ac - 0x33a0];
    s32 f33ac;
    u8 pad33b0[0x33b8 - 0x33b0];
    u8 f33b8;
    u8 f33b9;
    u8 f33ba;
    u8 f33bb[6];
    u8 pad33c1[0x33cd - 0x33c1];
    u8 f33cd;
    u8 pad33ce[2];
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 h5;
    s32 hk[4];
    s32 h6;
    Res2 *r33fc;
    Res2 *r3400;
    Res2 *r3404;
    Res *layers[4];
    Res *r3418;
    Slot slots[42];
    void *arc;
    u32 seed;
    Save *save;
    s32 f36c8;
    s32 f36cc;
} Game;

typedef struct {
    s16 flag;
    s16 id;
    u8 unk_04[4];
    Save save;
} SaveHdr;

extern SaveHdr *data_021538ec;
extern Game *data_ov004_0216c300;
extern const NameTbl data_ov004_0216bfac;
extern Pick data_0212c420[];
extern u8 data_ov004_0216bd28[];
extern u8 *data_0214b5d0;

extern s32 func_01ffdb08(s32 a);
extern Game *func_020038a8(void *heap, u32 size);
extern void func_02067dc4(s32 a);
extern u32 func_02080198(void);
extern s32 func_0208a1a8(void *arc, const char *name);
extern void func_020907e4(Rec *rec);
extern void func_02090788(Rec *rec);
extern void func_0205ebd4(char *buf, s32 n, const char *fmt, ...);
extern void func_02073184(s32 h, void *out);
extern void func_020731d4(s32 h, void *out);
extern void func_02073114(s32 h, void *out);
extern u32 func_020855f8(s32 h);
extern u32 func_02085600(s32 h);
extern void func_0207c234(s32 a, s32 b, void *src, u32 size);
extern void func_0207c2b4(void);
extern BOOL func_020d2a74(void);
extern s32 func_ov004_0215c198(void);
extern void func_020d1650(s32 a);
extern u8 *func_0202816c(s32 a);
extern void func_ov004_0215f4f0(void);
extern void func_ov004_0215f2c0(void);
extern void func_ov004_0215f148(void);
extern void func_ov004_0215ee54(void);
extern void func_0209cec8(s32 a, s32 b, s32 c);
extern void func_0209c92c(s32 a);
extern void func_020d13a8(void);
extern u16 func_02028108(s32 a);

static inline u16 Rand(void) {
    u32 s                     = data_ov004_0216c300->seed * 0x10dcd + 1;
    data_ov004_0216c300->seed = s;
    return (u16) s;
}

static inline u16 RandMax(u16 max) {
    return (u16) (((u32) Rand() * max) >> 16);
}

void func_ov004_0215f9cc(void *heap) {
    s32 id;
    s32 i;
    s32 j;
    s32 k;
    BOOL done;
    s32 round;
    char buf[64];
    NameTbl tbl;
    u8 usedKey[22];
    u8 used[32];
    Rec rec;

    id                       = func_01ffdb08(data_021538ec->id);
    data_ov004_0216c300      = func_020038a8(heap, sizeof(Game));
    data_ov004_0216c300->arc = heap;
    func_02067dc4(0);
    *(vu16 *) 0x0400100a = (*(vu16 *) 0x0400100a & 0x43) | 0xc808;
    *(vu16 *) 0x0400100c = (*(vu16 *) 0x0400100c & 0x43) | 0xcc08;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & 0x43) | 0xd808;
    *(vu16 *) 0x0400100a = (*(vu16 *) 0x0400100a & ~3) | 2;
    *(vu16 *) 0x0400100c = (*(vu16 *) 0x0400100c & ~3) | 3;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & ~3) | 1;
    *(vu32 *) 0x04001000 |= 0x1e00;
    *(vu16 *) 0x04001050      = 0;
    data_ov004_0216c300->seed = func_02080198();
    data_ov004_0216c300->save = &data_021538ec->save;
    tbl                       = data_ov004_0216bfac;
    data_ov004_0216c300->h0   = func_0208a1a8(data_ov004_0216c300->arc, data_ov004_0216c118);
    data_ov004_0216c300->h1   = func_0208a1a8(data_ov004_0216c300->arc, data_ov004_0216c13c);
    data_ov004_0216c300->h2   = func_0208a1a8(data_ov004_0216c300->arc, data_ov004_0216c160);
    data_ov004_0216c300->h3   = func_0208a1a8(data_ov004_0216c300->arc, data_ov004_0216c188);
    func_020907e4(&rec);
    if (rec.kind[0] == -1) {
        for (i = 0; i < 4; i++) {
            rec.kind[i] = RandMax(4);
        }
        for (i = 0; i < 21; i++) {
            usedKey[i] = 0;
        }
        usedKey[func_02028108(id)] = 1;
        for (i = 0; i < 32; i++) {
            used[i] = 0;
        }
        for (round = 0; round < 8; round++) {
            done = FALSE;
            if (round == 7) {
                rec.pick[round].id = 31;
            } else {
                do {
                    s16 idx = RandMax(31);
                    if (used[idx] == 0 && usedKey[((Pick *) (u32) data_0212c420)[idx].key] == 0) {
                        used[idx]                                        = 1;
                        done                                             = TRUE;
                        usedKey[((Pick *) (u32) data_0212c420)[idx].key] = 1;
                        rec.pick[round].id                               = idx;
                    }
                } while (!done);
            }
        }
        func_02090788(&rec);
    }
    for (i = 0; i < 4; i++) {
        func_0205ebd4(buf, 64, data_ov004_0216c1ac, tbl.name[i][rec.kind[i]]);
        data_ov004_0216c300->hk[i] = func_0208a1a8(data_ov004_0216c300->arc, buf);
    }
    data_ov004_0216c300->h6 = func_0208a1a8(data_ov004_0216c300->arc, data_ov004_0216c1cc);
    data_ov004_0216c300->h4 = func_0208a1a8(data_ov004_0216c300->arc, data_ov004_0216c1f0);
    data_ov004_0216c300->h5 = func_0208a1a8(data_ov004_0216c300->arc, data_ov004_0216c210);
    func_02073184(data_ov004_0216c300->h3, &data_ov004_0216c300->r33fc);
    for (i = 0; i < 4; i++) {
        func_020731d4(data_ov004_0216c300->hk[i], &data_ov004_0216c300->layers[i]);
    }
    func_020731d4(data_ov004_0216c300->h6, &data_ov004_0216c300->r3418);
    func_02073114(data_ov004_0216c300->h4, &data_ov004_0216c300->r3400);
    func_02073184(data_ov004_0216c300->h5, &data_ov004_0216c300->r3404);
    {
        u32 size = func_020855f8(data_ov004_0216c300->h2);
        func_0207c234(35, 0, (void *) func_02085600(data_ov004_0216c300->h2), size);
    }
    func_0207c234(26, 0, data_ov004_0216c300->layers[0]->rows, 0x600);
    func_0207c234(26, 0x800, data_ov004_0216c300->layers[1]->rows, 0x600);
    func_0207c234(26, 0x600, data_ov004_0216c300->layers[2]->rows, 0x200);
    func_0207c234(26, 0x1000, (u8 *) data_ov004_0216c300->layers[2]->rows + 0x200, 0x400);
    func_0207c234(26, 0xe00, data_ov004_0216c300->layers[3]->rows, 0x200);
    func_0207c234(26, 0x1800, (u8 *) data_ov004_0216c300->layers[3]->rows + 0x200, 0x400);
    func_0207c234(22, 0, data_ov004_0216c300->r3400->f14, data_ov004_0216c300->r3400->f10);
    func_0207c234(30, 0, data_ov004_0216c300->r33fc->fc, 448);
    func_0207c234(31, 0, data_ov004_0216c300->r3404->fc, 448);
    for (i = 0; i < 29; i++) {
        data_ov004_0216c300->tbl0[i] = data_ov004_0216c300->r3418->rows[0][i];
    }
    for (i = 0; i < 8; i++) {
        data_ov004_0216c300->tbl1[i] = data_ov004_0216c300->r3418->rows[1][i];
    }
    {
        s32 ro;
        for (i = 0, ro = 0; i < 10; i++) {
            s32 row = i + 2;
            if (i != 0) {
                row += 2;
            }
            j = 0;
            if (j < data_ov004_0216bd28[i]) {
                s32 off = row * 32;
                do {
                    ((u16 *) ((u32) ro + (u32) data_ov004_0216c300->tbl10))[j] =
                        (data_ov004_0216c300->r3418->rows[0] + off)[j];
                    j++;
                } while (j < data_ov004_0216bd28[i]);
            }
            ro += 144;
        }
    }

    {
        s32 ro;
        for (i = 0, ro = 0; i < 8; i++) {
            j = 0;
            if (j < data_ov004_0216bd14[i]) {
                s32 off = (i + 16) * 32;
                do {
                    ((u16 *) ((u32) ro + (u32) data_ov004_0216c300->table))[j] =
                        (data_ov004_0216c300->r3418->rows[0] + off)[j];
                    j++;
                } while (j < data_ov004_0216bd14[i]);
            }
            ro += 36;
        }
    }
    if (data_021538ec->flag != 0) {
        data_ov004_0216c300->save->f2305 = ((Obj *) data_0214b5d0)->unk_2c >> 2;
        if (data_ov004_0216c300->save->f2305 >= 6) {
            data_ov004_0216c300->save->f2305 = 5;
        }
    }
    func_ov004_0215f4f0();
    func_ov004_0215f2c0();
    func_ov004_0215f148();
    for (i = 0; i < 42; i++) {
        data_ov004_0216c300->slots[i].f0 = 0;
        data_ov004_0216c300->slots[i].f6 = 0;
        data_ov004_0216c300->slots[i].f8 = 0;
        data_ov004_0216c300->slots[i].fa = 0;
        data_ov004_0216c300->slots[i].fc = 0;
        data_ov004_0216c300->slots[i].f4 = 1;
    }
    data_ov004_0216c300->f36c8       = -1;
    data_ov004_0216c300->f20         = 0;
    data_ov004_0216c300->f10         = 1;
    data_ov004_0216c300->f11         = 1;
    data_ov004_0216c300->f1c         = 32;
    data_ov004_0216c300->f1d         = 23;
    data_ov004_0216c300->mode        = 0;
    data_ov004_0216c300->f24         = *(u16 *) (func_0202816c(id) + 0x76);
    data_ov004_0216c300->f4          = 0;
    data_ov004_0216c300->f8          = 0;
    data_ov004_0216c300->fc          = 0;
    data_ov004_0216c300->f12f4       = 0;
    data_ov004_0216c300->f12f8       = 0;
    data_ov004_0216c300->f12fc       = 0;
    data_ov004_0216c300->f33cd       = 0;
    data_ov004_0216c300->f12ec       = 0;
    data_ov004_0216c300->f33b8       = 0;
    data_ov004_0216c300->f33b9       = 0;
    data_ov004_0216c300->f339c       = 0;
    data_ov004_0216c300->f33ac       = -1;
    data_ov004_0216c300->save->f2315 = 0;
    func_020d13a8();
    data_ov004_0216c300->f33ba = 0;
    for (i = 0; i < 6; i++) {
        data_ov004_0216c300->f33bb[i] = 0;
    }
    if (data_021538ec->flag == 0) {
        data_ov004_0216c300->mode = 4;
        func_0207c234(25, 0, data_ov004_0216c300->save->map, 0x2000);
        data_ov004_0216c300->f3394 = (s16) ((data_ov004_0216c300->save->x << 3) - data_ov004_0216c300->save->ox);
        data_ov004_0216c300->f3398 = (s16) ((data_ov004_0216c300->save->y << 3) - data_ov004_0216c300->save->oy);
        if (data_ov004_0216c300->save->f2316 != 0) {
            data_ov004_0216c300->save->f2316 = 0;
        } else {
            func_0209cec8(27, 127, 0);
            func_0209c92c(2);
        }
    } else {
        func_ov004_0215ee54();
        data_ov004_0216c300->save->f2264 = 0;
        data_ov004_0216c300->save->f2274 = -1;
        data_ov004_0216c300->save->f2295 = -1;
        data_ov004_0216c300->save->f22a2 = -1;
        data_ov004_0216c300->save->f22c4 = -1;
        data_ov004_0216c300->save->f2314 = 5;
        data_ov004_0216c300->save->f22a5 = 0;
        data_ov004_0216c300->save->f2316 = 0;
        func_0209cec8(27, 127, 0);
        data_ov004_0216c300->save->f2317 = 1;
        data_ov004_0216c300->save->f2318 = 0;
        data_ov004_0216c300->save->f2319 = 0;
    }
    func_0207c2b4();
    if (!func_020d2a74()) {
        return;
    }
    func_020d1650(func_ov004_0215c198());
}
