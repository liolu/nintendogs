#include "m2c.h"

typedef struct {
    u16 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
    u8 unk_0c[0x68];
    u8 *unk_74;
    u8 unk_78[0x5c];
    u32 unk_d4;
} Obj;

extern u8 data_02140b08;
extern u8 data_0215afa4;
extern u8 data_0215a6c4;
extern u8 data_0215a5e8;
extern void *data_0215a5e4;
extern u64 func_0207c164(void);
extern u64 _ll_udiv(u64, u64);
void func_0207b934(void);
void func_0207a138(s32, s32);
void func_02063b60();

typedef struct {
    u8 unk_00[4];
    void (*fn4)();
    void (*fn8)();
    void (*fnC)();
} FnTable;

typedef struct {
    u8 unk_00[0x10];
    void (*fn)();
    u8 pad2[4];
    s16 v18;
} Callbacks;

typedef struct {
    u8 unk_00[0xC];
    void (*fnC)();
} FnTableC;

void func_020870e8(void) {
    s32 old0;
    s32 old1;
    Obj *p;
    u8 *q;
    u64 now;
    u16 i;

    old0 = ((Callbacks *) &data_0215a6c4)->v18;
    old1 = ((Callbacks *) &data_0215a5e8)->v18;
    ((FnTable *) &data_02140b08)->fn4();
    if (((Callbacks *) &data_0215a6c4)->fn != NULL) {
        ((Callbacks *) &data_0215a6c4)->fn(&data_0215a6c4);
    }
    if (((Callbacks *) &data_0215a5e8)->fn != NULL) {
        ((Callbacks *) &data_0215a5e8)->fn(&data_0215a5e8);
    }
    func_0207b934();
    p = (Obj *) data_0215a5e4;
    if (p->unk_0a == 1) {
        q                  = p->unk_74;
        *(u32 *) 0x4000540 = (q[3] << 1) | q[2];
    }
    p         = (Obj *) data_0215a5e4;
    now       = func_0207c164();
    p->unk_d4 = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
    for (i = 0; i < ((Unk1 *) data_0215a5e4)->unk_00; i++) {
        func_0207a138(1, 1);
    }
    if (((FnTableC *) &data_0215afa4)->fnC != NULL) {
        ((FnTableC *) &data_0215afa4)->fnC(&data_0215afa4);
    }
    now                        = func_0207c164();
    p                          = (Obj *) data_0215a5e4;
    *(u64 *) ((u8 *) p + 0xCC) = now;
    if (old0 != ((Callbacks *) &data_0215a6c4)->v18) {
        func_02063b60(0x0400006C, ((Callbacks *) &data_0215a6c4)->v18);
    }
    if (old1 != ((Callbacks *) &data_0215a5e8)->v18) {
        func_02063b60(0x0400106C, ((Callbacks *) &data_0215a5e8)->v18);
    }
    ((FnTable *) &data_02140b08)->fn8();
}
