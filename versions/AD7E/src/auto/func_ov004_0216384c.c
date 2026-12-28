/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_loop_invariants off" */
/* func_ov004_021657ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern char data_ov004_0216ff98[];
extern char data_ov004_0216ffbc[];
extern char data_ov004_0216ffe0[];
extern char data_ov004_02170008[];
extern char data_ov004_0217002c[];
extern char data_ov004_0217004c[];
extern char data_ov004_02170070[];
extern char data_ov004_02170090[];
extern u8 data_ov004_0216fb94[];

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

extern SaveHdr *data_0215b8a8;
extern Game *data_ov004_02170180;
extern const NameTbl data_ov004_0216fe2c;
extern Pick data_0213095c[];
extern u8 data_ov004_0216fba8[];
extern u8 *data_0214f854;

extern s32 func_01ffdb08(s32 a);
extern Game *func_02003928(void *heap, u32 size);
extern void func_02068b2c(s32 a);
extern u32 func_0208109c(void);
extern s32 func_020b3358(void *arc, const char *name);
extern void func_020b9d80(Rec *rec);
extern void func_020b9d24(Rec *rec);
extern void func_0205f0c0(char *buf, s32 n, const char *fmt, ...);
extern void func_02073e80(s32 h, void *out);
extern void func_02073ed0(s32 h, void *out);
extern void func_02073e10(s32 h, void *out);
extern u32 func_0208644c(s32 h);
extern u32 func_02086454(s32 h);
extern void func_0207d000(s32 a, s32 b, void *src, u32 size);
extern void func_0207d080(void);
extern BOOL func_0210ab94(void);
extern s32 func_ov004_02160018(void);
extern void func_02109770(s32 a);
extern u8 *func_020281ec(s32 a);
extern void func_ov004_02163370(void);
extern void func_ov004_02163140(void);
extern void func_ov004_02162fc8(void);
extern void func_ov004_02162cd4(void);
extern void func_02116ae8(s32 a, s32 b, s32 c);
extern void func_0211654c(s32 a);
extern void func_021094c8(void);
extern u16 func_02028188(s32 a);

static inline u16 Rand(void) {
    u32 s                     = data_ov004_02170180->seed * 0x10dcd + 1;
    data_ov004_02170180->seed = s;
    return (u16) s;
}

static inline u16 RandMax(u16 max) {
    return (u16) (((u32) Rand() * max) >> 16);
}

void func_ov004_0216384c(void *heap) {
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

    id                       = func_01ffdb08(data_0215b8a8->id);
    data_ov004_02170180      = func_02003928(heap, sizeof(Game));
    data_ov004_02170180->arc = heap;
    func_02068b2c(0);
    *(vu16 *) 0x0400100a = (*(vu16 *) 0x0400100a & 0x43) | 0xc808;
    *(vu16 *) 0x0400100c = (*(vu16 *) 0x0400100c & 0x43) | 0xcc08;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & 0x43) | 0xd808;
    *(vu16 *) 0x0400100a = (*(vu16 *) 0x0400100a & ~3) | 2;
    *(vu16 *) 0x0400100c = (*(vu16 *) 0x0400100c & ~3) | 3;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & ~3) | 1;
    *(vu32 *) 0x04001000 |= 0x1e00;
    *(vu16 *) 0x04001050      = 0;
    data_ov004_02170180->seed = func_0208109c();
    data_ov004_02170180->save = &data_0215b8a8->save;
    tbl                       = data_ov004_0216fe2c;
    data_ov004_02170180->h0   = func_020b3358(data_ov004_02170180->arc, data_ov004_0216ff98);
    data_ov004_02170180->h1   = func_020b3358(data_ov004_02170180->arc, data_ov004_0216ffbc);
    data_ov004_02170180->h2   = func_020b3358(data_ov004_02170180->arc, data_ov004_0216ffe0);
    data_ov004_02170180->h3   = func_020b3358(data_ov004_02170180->arc, data_ov004_02170008);
    func_020b9d80(&rec);
    if (rec.kind[0] == -1) {
        for (i = 0; i < 4; i++) {
            rec.kind[i] = RandMax(4);
        }
        for (i = 0; i < 21; i++) {
            usedKey[i] = 0;
        }
        usedKey[func_02028188(id)] = 1;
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
                    if (used[idx] == 0 && usedKey[((Pick *) (u32) data_0213095c)[idx].key] == 0) {
                        used[idx]                                        = 1;
                        done                                             = TRUE;
                        usedKey[((Pick *) (u32) data_0213095c)[idx].key] = 1;
                        rec.pick[round].id                               = idx;
                    }
                } while (!done);
            }
        }
        func_020b9d24(&rec);
    }
    for (i = 0; i < 4; i++) {
        func_0205f0c0(buf, 64, data_ov004_0217002c, tbl.name[i][rec.kind[i]]);
        data_ov004_02170180->hk[i] = func_020b3358(data_ov004_02170180->arc, buf);
    }
    data_ov004_02170180->h6 = func_020b3358(data_ov004_02170180->arc, data_ov004_0217004c);
    data_ov004_02170180->h4 = func_020b3358(data_ov004_02170180->arc, data_ov004_02170070);
    data_ov004_02170180->h5 = func_020b3358(data_ov004_02170180->arc, data_ov004_02170090);
    func_02073e80(data_ov004_02170180->h3, &data_ov004_02170180->r33fc);
    for (i = 0; i < 4; i++) {
        func_02073ed0(data_ov004_02170180->hk[i], &data_ov004_02170180->layers[i]);
    }
    func_02073ed0(data_ov004_02170180->h6, &data_ov004_02170180->r3418);
    func_02073e10(data_ov004_02170180->h4, &data_ov004_02170180->r3400);
    func_02073e80(data_ov004_02170180->h5, &data_ov004_02170180->r3404);
    {
        u32 size = func_0208644c(data_ov004_02170180->h2);
        func_0207d000(35, 0, (void *) func_02086454(data_ov004_02170180->h2), size);
    }
    func_0207d000(26, 0, data_ov004_02170180->layers[0]->rows, 0x600);
    func_0207d000(26, 0x800, data_ov004_02170180->layers[1]->rows, 0x600);
    func_0207d000(26, 0x600, data_ov004_02170180->layers[2]->rows, 0x200);
    func_0207d000(26, 0x1000, (u8 *) data_ov004_02170180->layers[2]->rows + 0x200, 0x400);
    func_0207d000(26, 0xe00, data_ov004_02170180->layers[3]->rows, 0x200);
    func_0207d000(26, 0x1800, (u8 *) data_ov004_02170180->layers[3]->rows + 0x200, 0x400);
    func_0207d000(22, 0, data_ov004_02170180->r3400->f14, data_ov004_02170180->r3400->f10);
    func_0207d000(30, 0, data_ov004_02170180->r33fc->fc, 448);
    func_0207d000(31, 0, data_ov004_02170180->r3404->fc, 448);
    for (i = 0; i < 29; i++) {
        data_ov004_02170180->tbl0[i] = data_ov004_02170180->r3418->rows[0][i];
    }
    for (i = 0; i < 8; i++) {
        data_ov004_02170180->tbl1[i] = data_ov004_02170180->r3418->rows[1][i];
    }
    {
        s32 ro;
        for (i = 0, ro = 0; i < 10; i++) {
            s32 row = i + 2;
            if (i != 0) {
                row += 2;
            }
            j = 0;
            if (j < data_ov004_0216fba8[i]) {
                s32 off = row * 32;
                do {
                    ((u16 *) ((u32) ro + (u32) data_ov004_02170180->tbl10))[j] =
                        (data_ov004_02170180->r3418->rows[0] + off)[j];
                    j++;
                } while (j < data_ov004_0216fba8[i]);
            }
            ro += 144;
        }
    }

    {
        s32 ro;
        for (i = 0, ro = 0; i < 8; i++) {
            j = 0;
            if (j < data_ov004_0216fb94[i]) {
                s32 off = (i + 16) * 32;
                do {
                    ((u16 *) ((u32) ro + (u32) data_ov004_02170180->table))[j] =
                        (data_ov004_02170180->r3418->rows[0] + off)[j];
                    j++;
                } while (j < data_ov004_0216fb94[i]);
            }
            ro += 36;
        }
    }
    if (data_0215b8a8->flag != 0) {
        data_ov004_02170180->save->f2305 = ((Obj *) data_0214f854)->unk_2c >> 2;
        if (data_ov004_02170180->save->f2305 >= 6) {
            data_ov004_02170180->save->f2305 = 5;
        }
    }
    func_ov004_02163370();
    func_ov004_02163140();
    func_ov004_02162fc8();
    for (i = 0; i < 42; i++) {
        data_ov004_02170180->slots[i].f0 = 0;
        data_ov004_02170180->slots[i].f6 = 0;
        data_ov004_02170180->slots[i].f8 = 0;
        data_ov004_02170180->slots[i].fa = 0;
        data_ov004_02170180->slots[i].fc = 0;
        data_ov004_02170180->slots[i].f4 = 1;
    }
    data_ov004_02170180->f36c8       = -1;
    data_ov004_02170180->f20         = 0;
    data_ov004_02170180->f10         = 1;
    data_ov004_02170180->f11         = 1;
    data_ov004_02170180->f1c         = 32;
    data_ov004_02170180->f1d         = 23;
    data_ov004_02170180->mode        = 0;
    data_ov004_02170180->f24         = *(u16 *) (func_020281ec(id) + 0x76);
    data_ov004_02170180->f4          = 0;
    data_ov004_02170180->f8          = 0;
    data_ov004_02170180->fc          = 0;
    data_ov004_02170180->f12f4       = 0;
    data_ov004_02170180->f12f8       = 0;
    data_ov004_02170180->f12fc       = 0;
    data_ov004_02170180->f33cd       = 0;
    data_ov004_02170180->f12ec       = 0;
    data_ov004_02170180->f33b8       = 0;
    data_ov004_02170180->f33b9       = 0;
    data_ov004_02170180->f339c       = 0;
    data_ov004_02170180->f33ac       = -1;
    data_ov004_02170180->save->f2315 = 0;
    func_021094c8();
    data_ov004_02170180->f33ba = 0;
    for (i = 0; i < 6; i++) {
        data_ov004_02170180->f33bb[i] = 0;
    }
    if (data_0215b8a8->flag == 0) {
        data_ov004_02170180->mode = 4;
        func_0207d000(25, 0, data_ov004_02170180->save->map, 0x2000);
        data_ov004_02170180->f3394 = (s16) ((data_ov004_02170180->save->x << 3) - data_ov004_02170180->save->ox);
        data_ov004_02170180->f3398 = (s16) ((data_ov004_02170180->save->y << 3) - data_ov004_02170180->save->oy);
        if (data_ov004_02170180->save->f2316 != 0) {
            data_ov004_02170180->save->f2316 = 0;
        } else {
            func_02116ae8(27, 127, 0);
            func_0211654c(2);
        }
    } else {
        func_ov004_02162cd4();
        data_ov004_02170180->save->f2264 = 0;
        data_ov004_02170180->save->f2274 = -1;
        data_ov004_02170180->save->f2295 = -1;
        data_ov004_02170180->save->f22a2 = -1;
        data_ov004_02170180->save->f22c4 = -1;
        data_ov004_02170180->save->f2314 = 5;
        data_ov004_02170180->save->f22a5 = 0;
        data_ov004_02170180->save->f2316 = 0;
        func_02116ae8(27, 127, 0);
        data_ov004_02170180->save->f2317 = 1;
        data_ov004_02170180->save->f2318 = 0;
        data_ov004_02170180->save->f2319 = 0;
    }
    func_0207d080();
    if (!func_0210ab94()) {
        return;
    }
    func_02109770(func_ov004_02160018());
}
