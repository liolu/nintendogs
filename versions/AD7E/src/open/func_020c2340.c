#include "m2c.h"

extern u8 data_02153370[];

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
extern void *data_0215b874;
extern void *data_0215b8b4;
extern u8 data_02153368[];
extern void *data_0215b888;
extern u8 data_0214f700[];
void func_020cf9a0(void);
void func_0206cfb4(u32, void *, u32);
void func_020d9a5c(void);
void func_020ceb64(void);
s32 func_0210abb0(void);
void func_ov004_0215d724(void);
void func_ov004_0215caf4(void);
s32 func_0210ab94(void);
void func_0210997c(void);
void func_020426b4(void);
void func_020917a8(void);
void func_02101fb0(void);
void func_ov006_021645a4(void);
void func_020b6194(s32);
s32 func_020b6180(s32);
void func_020fe9b4(void);
void func_0206a8a0(s32);
void func_0206aebc(void *, void *, void *, s32, void *);
void func_020fe978(void *);
void func_020c7694(void);
void func_02111ca4(void);
void func_020c2340(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_020cf9a0();
    h = ((Obj *) data_0215b874)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_0215b874)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_0206cfb4(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_0215b874)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_0206cfb4(fill2, p->unk_04, p->unk_00 << 3);

    if (data_0215b8b4 != NULL) {
        func_020d9a5c();
    }
    func_020ceb64();
    if (func_0210abb0() != 0) {
        func_ov004_0215d724();
        func_ov004_0215caf4();
    }
    if (func_0210ab94() != 0) {
        func_0210997c();
    }
    func_020426b4();
    func_020917a8();
    func_02101fb0();

    if (((Obj *) data_0215b874)->unk_14 != 0) {
        func_ov006_021645a4();
    }
    func_020b6194(((Obj *) data_0215b874)->unk_08);
    obj = (u8 *) func_020b6180(((Obj *) data_0215b874)->unk_08);
    func_020fe9b4();

    if ((((Unk2 *) data_02153368)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_0206a8a0((s32) data_02153370);
    }

    func_0206aebc(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_020fe978(mtx);

    if (((Unk3 *) data_0215b888)->unk_04 & 1) {
        func_020c7694();
    }

    if ((u16) (((Unk4 *) data_0214f700)->unk_00 & 4) == 0) {
        return;
    }
    func_02111ca4();
}
