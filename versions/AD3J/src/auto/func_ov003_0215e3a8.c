/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_loop_invariants off" */
/* func_ov004_021639ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern char data_ov003_0216aa68[];
extern char data_ov003_0216aa8c[];
extern char data_ov003_0216aab0[];
extern char data_ov003_0216aad8[];
extern char data_ov003_0216aafc[];
extern char data_ov003_0216ab1c[];
extern char data_ov003_0216ab40[];
extern char data_ov003_0216ab60[];
extern u8 data_ov003_0216a688[];

typedef struct {
    u8 pad_0[0x2c];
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

extern SaveHdr *data_021554dc;
extern Game *data_ov003_0216ac60;
extern const NameTbl data_ov003_0216a8fc;
extern Pick data_0212fa7c[];
extern u8 data_ov003_0216a6a4[];
extern u8 *data_02149f90;

extern s32 func_01ffda04(s32 a);
extern Game *func_02003844(void *heap, u32 size);
extern void func_02099780(s32 a);
extern u32 func_020b0bd0(void);
extern s32 func_020fc550(void *arc, const char *name);
extern void func_0210282c(Rec *rec);
extern void func_021027d0(Rec *rec);
extern void func_0208e568(char *buf, s32 n, const char *fmt, ...);
extern void func_020a4a60(s32 h, void *out);
extern void func_020a4ab0(s32 h, void *out);
extern void func_020a49f0(s32 h, void *out);
extern u32 func_020c44c4(s32 h);
extern u32 func_020c44cc(s32 h);
extern void func_020acd54(s32 a, s32 b, void *src, u32 size);
extern void func_020acdd4(void);
extern BOOL func_0211cc4c(void);
extern s32 func_ov003_0215ab74(void);
extern void func_0211b828(s32 a);
extern u8 *func_02031abc(s32 a);
extern void func_ov003_0215decc(void);
extern void func_ov003_0215dc9c(void);
extern void func_ov003_0215db24(void);
extern void func_ov003_0215d830(void);
extern void func_0200ce00(s32 a, s32 b, s32 c);
extern void func_0200c864(s32 a);
extern void func_0211b580(void);
extern u16 func_02031a58(s32 a);

static inline u16 Rand(void) {
    u32 s                     = data_ov003_0216ac60->seed * 0x10dcd + 1;
    data_ov003_0216ac60->seed = s;
    return (u16) s;
}

static inline u16 RandMax(u16 max) {
    return (u16) (((u32) Rand() * max) >> 16);
}

void func_ov003_0215e3a8(void *heap) {
    s32 id;
    s32 i;
    s32 j;
    s32 k;
    BOOL done;
    s32 round;
    char buf[64];
    NameTbl tbl;
    u8 usedKey[19];
    u8 used[32];
    Rec rec;

    id                       = func_01ffda04(data_021554dc->id);
    data_ov003_0216ac60      = func_02003844(heap, sizeof(Game));
    data_ov003_0216ac60->arc = heap;
    func_02099780(0);
    *(vu16 *) 0x0400100a = (*(vu16 *) 0x0400100a & 0x43) | 0xc808;
    *(vu16 *) 0x0400100c = (*(vu16 *) 0x0400100c & 0x43) | 0xcc08;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & 0x43) | 0xd808;
    *(vu16 *) 0x0400100a = (*(vu16 *) 0x0400100a & ~3) | 2;
    *(vu16 *) 0x0400100c = (*(vu16 *) 0x0400100c & ~3) | 3;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & ~3) | 1;
    *(vu32 *) 0x04001000 |= 0x1e00;
    *(vu16 *) 0x04001050      = 0;
    data_ov003_0216ac60->seed = func_020b0bd0();
    data_ov003_0216ac60->save = &data_021554dc->save;
    tbl                       = data_ov003_0216a8fc;
    data_ov003_0216ac60->h0   = func_020fc550(data_ov003_0216ac60->arc, data_ov003_0216aa68);
    data_ov003_0216ac60->h1   = func_020fc550(data_ov003_0216ac60->arc, data_ov003_0216aa8c);
    data_ov003_0216ac60->h2   = func_020fc550(data_ov003_0216ac60->arc, data_ov003_0216aab0);
    data_ov003_0216ac60->h3   = func_020fc550(data_ov003_0216ac60->arc, data_ov003_0216aad8);
    func_0210282c(&rec);
    if (rec.kind[0] == -1) {
        for (i = 0; i < 4; i++) {
            rec.kind[i] = RandMax(4);
        }
        for (i = 0; i < 18; i++) {
            usedKey[i] = 0;
        }
        usedKey[func_02031a58(id)] = 1;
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
                    if (used[idx] == 0 && usedKey[((Pick *) (u32) data_0212fa7c)[idx].key] == 0) {
                        used[idx]                                        = 1;
                        done                                             = TRUE;
                        usedKey[((Pick *) (u32) data_0212fa7c)[idx].key] = 1;
                        rec.pick[round].id                               = idx;
                    }
                } while (!done);
            }
        }
        func_021027d0(&rec);
    }
    for (i = 0; i < 4; i++) {
        func_0208e568(buf, 64, data_ov003_0216aafc, tbl.name[i][rec.kind[i]]);
        data_ov003_0216ac60->hk[i] = func_020fc550(data_ov003_0216ac60->arc, buf);
    }
    data_ov003_0216ac60->h6 = func_020fc550(data_ov003_0216ac60->arc, data_ov003_0216ab1c);
    data_ov003_0216ac60->h4 = func_020fc550(data_ov003_0216ac60->arc, data_ov003_0216ab40);
    data_ov003_0216ac60->h5 = func_020fc550(data_ov003_0216ac60->arc, data_ov003_0216ab60);
    func_020a4a60(data_ov003_0216ac60->h3, &data_ov003_0216ac60->r33fc);
    for (i = 0; i < 4; i++) {
        func_020a4ab0(data_ov003_0216ac60->hk[i], &data_ov003_0216ac60->layers[i]);
    }
    func_020a4ab0(data_ov003_0216ac60->h6, &data_ov003_0216ac60->r3418);
    func_020a49f0(data_ov003_0216ac60->h4, &data_ov003_0216ac60->r3400);
    func_020a4a60(data_ov003_0216ac60->h5, &data_ov003_0216ac60->r3404);
    {
        u32 size = func_020c44c4(data_ov003_0216ac60->h2);
        func_020acd54(35, 0, (void *) func_020c44cc(data_ov003_0216ac60->h2), size);
    }
    func_020acd54(26, 0, data_ov003_0216ac60->layers[0]->rows, 0x600);
    func_020acd54(26, 0x800, data_ov003_0216ac60->layers[1]->rows, 0x600);
    func_020acd54(26, 0x600, data_ov003_0216ac60->layers[2]->rows, 0x200);
    func_020acd54(26, 0x1000, (u8 *) data_ov003_0216ac60->layers[2]->rows + 0x200, 0x400);
    func_020acd54(26, 0xe00, data_ov003_0216ac60->layers[3]->rows, 0x200);
    func_020acd54(26, 0x1800, (u8 *) data_ov003_0216ac60->layers[3]->rows + 0x200, 0x400);
    func_020acd54(22, 0, data_ov003_0216ac60->r3400->f14, data_ov003_0216ac60->r3400->f10);
    func_020acd54(30, 0, data_ov003_0216ac60->r33fc->fc, 448);
    func_020acd54(31, 0, data_ov003_0216ac60->r3404->fc, 448);
    for (i = 0; i < 29; i++) {
        data_ov003_0216ac60->tbl0[i] = data_ov003_0216ac60->r3418->rows[0][i];
    }
    for (i = 0; i < 8; i++) {
        data_ov003_0216ac60->tbl1[i] = data_ov003_0216ac60->r3418->rows[1][i];
    }
    {
        s32 ro;
        for (i = 0, ro = 0; i < 10; i++) {
            s32 row = i + 2;
            if (i != 0) {
                row += 2;
            }
            j = 0;
            if (j < data_ov003_0216a6a4[i]) {
                s32 off = row * 32;
                do {
                    ((u16 *) ((u32) ro + (u32) data_ov003_0216ac60->tbl10))[j] =
                        (data_ov003_0216ac60->r3418->rows[0] + off)[j];
                    j++;
                } while (j < data_ov003_0216a6a4[i]);
            }
            ro += 144;
        }
    }

    {
        s32 ro;
        for (i = 0, ro = 0; i < 8; i++) {
            j = 0;
            if (j < data_ov003_0216a688[i]) {
                s32 off = (i + 16) * 32;
                do {
                    ((u16 *) ((u32) ro + (u32) data_ov003_0216ac60->table))[j] =
                        (data_ov003_0216ac60->r3418->rows[0] + off)[j];
                    j++;
                } while (j < data_ov003_0216a688[i]);
            }
            ro += 36;
        }
    }
    if (data_021554dc->flag != 0) {
        data_ov003_0216ac60->save->f2305 = ((Obj *) data_02149f90)->unk_2c >> 2;
        if (data_ov003_0216ac60->save->f2305 >= 6) {
            data_ov003_0216ac60->save->f2305 = 5;
        }
    }
    func_ov003_0215decc();
    func_ov003_0215dc9c();
    func_ov003_0215db24();
    for (i = 0; i < 42; i++) {
        data_ov003_0216ac60->slots[i].f0 = 0;
        data_ov003_0216ac60->slots[i].f6 = 0;
        data_ov003_0216ac60->slots[i].f8 = 0;
        data_ov003_0216ac60->slots[i].fa = 0;
        data_ov003_0216ac60->slots[i].fc = 0;
        data_ov003_0216ac60->slots[i].f4 = 1;
    }
    data_ov003_0216ac60->f36c8       = -1;
    data_ov003_0216ac60->f20         = 0;
    data_ov003_0216ac60->f10         = 1;
    data_ov003_0216ac60->f11         = 1;
    data_ov003_0216ac60->f1c         = 32;
    data_ov003_0216ac60->f1d         = 23;
    data_ov003_0216ac60->mode        = 0;
    data_ov003_0216ac60->f24         = *(u16 *) (func_02031abc(id) + 0x76);
    data_ov003_0216ac60->f4          = 0;
    data_ov003_0216ac60->f8          = 0;
    data_ov003_0216ac60->fc          = 0;
    data_ov003_0216ac60->f12f4       = 0;
    data_ov003_0216ac60->f12f8       = 0;
    data_ov003_0216ac60->f12fc       = 0;
    data_ov003_0216ac60->f33cd       = 0;
    data_ov003_0216ac60->f12ec       = 0;
    data_ov003_0216ac60->f33b8       = 0;
    data_ov003_0216ac60->f33b9       = 0;
    data_ov003_0216ac60->f339c       = 0;
    data_ov003_0216ac60->f33ac       = -1;
    data_ov003_0216ac60->save->f2315 = 0;
    func_0211b580();
    data_ov003_0216ac60->f33ba = 0;
    for (i = 0; i < 6; i++) {
        data_ov003_0216ac60->f33bb[i] = 0;
    }
    if (data_021554dc->flag == 0) {
        data_ov003_0216ac60->mode = 4;
        func_020acd54(25, 0, data_ov003_0216ac60->save->map, 0x2000);
        data_ov003_0216ac60->f3394 = (s16) ((data_ov003_0216ac60->save->x << 3) - data_ov003_0216ac60->save->ox);
        data_ov003_0216ac60->f3398 = (s16) ((data_ov003_0216ac60->save->y << 3) - data_ov003_0216ac60->save->oy);
        if (data_ov003_0216ac60->save->f2316 != 0) {
            data_ov003_0216ac60->save->f2316 = 0;
        } else {
            func_0200ce00(27, 127, 0);
            func_0200c864(2);
        }
    } else {
        func_ov003_0215d830();
        data_ov003_0216ac60->save->f2264 = 0;
        data_ov003_0216ac60->save->f2274 = -1;
        data_ov003_0216ac60->save->f2295 = -1;
        data_ov003_0216ac60->save->f22a2 = -1;
        data_ov003_0216ac60->save->f22c4 = -1;
        data_ov003_0216ac60->save->f2314 = 5;
        data_ov003_0216ac60->save->f22a5 = 0;
        data_ov003_0216ac60->save->f2316 = 0;
        func_0200ce00(27, 127, 0);
        data_ov003_0216ac60->save->f2317 = 1;
        data_ov003_0216ac60->save->f2318 = 0;
        data_ov003_0216ac60->save->f2319 = 0;
    }
    func_020acdd4();
    if (!func_0211cc4c()) {
        return;
    }
    func_0211b828(func_ov003_0215ab74());
}
