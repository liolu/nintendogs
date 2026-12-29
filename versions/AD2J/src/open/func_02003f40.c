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

extern u8 data_0213283c;
extern u8 data_02149f98;
extern u8 data_021496b8;
extern u8 data_021495dc;
extern void *data_021495d8;
extern u64 func_020b0bd0(void);
extern u64 _ll_udiv(u64, u64);
void func_020b043c(void);
void func_020aee3c(s32, s32);
void func_02099754();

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

void func_02003f40(void) {
    s32 old0;
    s32 old1;
    Obj *p;
    u8 *q;
    u64 now;
    u16 i;

    old0 = ((Callbacks *) &data_021496b8)->v18;
    old1 = ((Callbacks *) &data_021495dc)->v18;
    ((FnTable *) &data_0213283c)->fn4();
    if (((Callbacks *) &data_021496b8)->fn != NULL) {
        ((Callbacks *) &data_021496b8)->fn(&data_021496b8);
    }
    if (((Callbacks *) &data_021495dc)->fn != NULL) {
        ((Callbacks *) &data_021495dc)->fn(&data_021495dc);
    }
    func_020b043c();
    p = (Obj *) data_021495d8;
    if (p->unk_0a == 1) {
        q                  = p->unk_74;
        *(u32 *) 0x4000540 = (q[3] << 1) | q[2];
    }
    p         = (Obj *) data_021495d8;
    now       = func_020b0bd0();
    p->unk_d4 = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
    for (i = 0; i < ((Unk1 *) data_021495d8)->unk_00; i++) {
        func_020aee3c(1, 1);
    }
    if (((FnTableC *) &data_02149f98)->fnC != NULL) {
        ((FnTableC *) &data_02149f98)->fnC(&data_02149f98);
    }
    now                        = func_020b0bd0();
    p                          = (Obj *) data_021495d8;
    *(u64 *) ((u8 *) p + 0xCC) = now;
    if (old0 != ((Callbacks *) &data_021496b8)->v18) {
        func_02099754(0x0400006C, ((Callbacks *) &data_021496b8)->v18);
    }
    if (old1 != ((Callbacks *) &data_021495dc)->v18) {
        func_02099754(0x0400106C, ((Callbacks *) &data_021495dc)->v18);
    }
    ((FnTable *) &data_0213283c)->fn8();
}
