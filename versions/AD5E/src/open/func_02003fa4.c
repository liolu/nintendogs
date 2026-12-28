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

extern u8 data_02134f7c;
extern u8 data_0214d778;
extern u8 data_0214ce98;
extern u8 data_0214cdbc;
extern void *data_0214cdb8;
extern u64 func_02080978(void);
extern u64 _ll_udiv(u64, u64);
void func_02080180(void);
void func_0207eb80(s32, s32);
void func_02068744();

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

void func_02003fa4(void) {
    s32 old0;
    s32 old1;
    Obj *p;
    u8 *q;
    u64 now;
    u16 i;

    old0 = ((Callbacks *) &data_0214ce98)->v18;
    old1 = ((Callbacks *) &data_0214cdbc)->v18;
    ((FnTable *) &data_02134f7c)->fn4();
    if (((Callbacks *) &data_0214ce98)->fn != NULL) {
        ((Callbacks *) &data_0214ce98)->fn(&data_0214ce98);
    }
    if (((Callbacks *) &data_0214cdbc)->fn != NULL) {
        ((Callbacks *) &data_0214cdbc)->fn(&data_0214cdbc);
    }
    func_02080180();
    p = (Obj *) data_0214cdb8;
    if (p->unk_0a == 1) {
        q                  = p->unk_74;
        *(u32 *) 0x4000540 = (q[3] << 1) | q[2];
    }
    p         = (Obj *) data_0214cdb8;
    now       = func_02080978();
    p->unk_d4 = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
    for (i = 0; i < ((Unk1 *) data_0214cdb8)->unk_00; i++) {
        func_0207eb80(1, 1);
    }
    if (((FnTableC *) &data_0214d778)->fnC != NULL) {
        ((FnTableC *) &data_0214d778)->fnC(&data_0214d778);
    }
    now                        = func_02080978();
    p                          = (Obj *) data_0214cdb8;
    *(u64 *) ((u8 *) p + 0xCC) = now;
    if (old0 != ((Callbacks *) &data_0214ce98)->v18) {
        func_02068744(0x0400006C, ((Callbacks *) &data_0214ce98)->v18);
    }
    if (old1 != ((Callbacks *) &data_0214cdbc)->v18) {
        func_02068744(0x0400106C, ((Callbacks *) &data_0214cdbc)->v18);
    }
    ((FnTable *) &data_02134f7c)->fn8();
}
