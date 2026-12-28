#include "m2c.h"

extern u8 data_02153470[];

typedef struct {
    u16 unk_00;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0xfc];
    u32 unk_fc;
} Unk2;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    void *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    s32 unk_08;
    u8 *unk_0c;
    u8 *unk_10;
    s32 unk_14;
} Obj;
extern void *data_02159b0c;
extern void *data_0215bd78;
extern u8 data_02153468[];
extern void *data_02159b20;
extern u8 data_0214f800[];
void func_020b2b94(void);
void func_0206cfb4(u32, void *, u32);
void func_020fd278(void);
void func_020b1d58(void);
s32 func_020f5528(void);
void func_ov004_0215d7e4(void);
void func_ov004_0215cbb4(void);
s32 func_020f550c(void);
void func_020f42f4(void);
void func_020426b4(void);
void func_020bcb50(void);
void func_020ec928(void);
void func_ov006_02164664(void);
void func_0208f600(s32);
s32 func_0208f5ec(s32);
void func_020e932c(void);
void func_0206a8a0(s32);
void func_0206aebc(void *, void *, void *, s32, void *);
void func_020e92f0(void *);
void func_020aa888(void);
void func_0209aff4(void);
void func_020a5534(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_020b2b94();
    h = ((Obj *) data_02159b0c)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_02159b0c)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_0206cfb4(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_02159b0c)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_0206cfb4(fill2, p->unk_04, p->unk_00 << 3);

    if (data_0215bd78 != NULL) {
        func_020fd278();
    }
    func_020b1d58();
    if (func_020f5528() != 0) {
        func_ov004_0215d7e4();
        func_ov004_0215cbb4();
    }
    if (func_020f550c() != 0) {
        func_020f42f4();
    }
    func_020426b4();
    func_020bcb50();
    func_020ec928();

    if (((Obj *) data_02159b0c)->unk_14 != 0) {
        func_ov006_02164664();
    }
    func_0208f600(((Obj *) data_02159b0c)->unk_08);
    obj = (u8 *) func_0208f5ec(((Obj *) data_02159b0c)->unk_08);
    func_020e932c();

    if ((((Unk2 *) data_02153468)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_0206a8a0((s32) data_02153470);
    }

    func_0206aebc(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_020e92f0(mtx);

    if (((Unk3 *) data_02159b20)->unk_04 & 1) {
        func_020aa888();
    }

    if ((u16) (((Unk4 *) data_0214f800)->unk_00 & 4) == 0) {
        return;
    }
    func_0209aff4();
}
