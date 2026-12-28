#include "m2c.h"

extern u8 data_02155670[];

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
extern void *data_0215ca34;
extern void *data_0215ec98;
extern u8 data_02155668[];
extern void *data_0215ca48;
extern u8 data_0215ae48[];
void func_020b3968(void);
void func_02068014(u32, void *, u32);
void func_020fdfec(void);
void func_020b2b2c(void);
s32 func_020f62e4(void);
void func_ov004_021607c4(void);
void func_ov004_0215fb94(void);
s32 func_020f62c8(void);
void func_020f50b0(void);
void func_0203d714(void);
void func_020bd90c(void);
void func_020ed6e4(void);
void func_ov006_02167644(void);
void func_0208feac(s32);
s32 func_0208fe98(s32);
void func_020ea0e8(void);
void func_02065900(s32);
void func_02065f1c(void *, void *, void *, s32, void *);
void func_020ea0ac(void *);
void func_020ab65c(void);
void func_0209befc(void);
void func_020a6308(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_020b3968();
    h = ((Obj *) data_0215ca34)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_0215ca34)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_02068014(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_0215ca34)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_02068014(fill2, p->unk_04, p->unk_00 << 3);

    if (data_0215ec98 != NULL) {
        func_020fdfec();
    }
    func_020b2b2c();
    if (func_020f62e4() != 0) {
        func_ov004_021607c4();
        func_ov004_0215fb94();
    }
    if (func_020f62c8() != 0) {
        func_020f50b0();
    }
    func_0203d714();
    func_020bd90c();
    func_020ed6e4();

    if (((Obj *) data_0215ca34)->unk_14 != 0) {
        func_ov006_02167644();
    }
    func_0208feac(((Obj *) data_0215ca34)->unk_08);
    obj = (u8 *) func_0208fe98(((Obj *) data_0215ca34)->unk_08);
    func_020ea0e8();

    if ((((Unk2 *) data_02155668)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_02065900((s32) data_02155670);
    }

    func_02065f1c(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_020ea0ac(mtx);

    if (((Unk3 *) data_0215ca48)->unk_04 & 1) {
        func_020ab65c();
    }

    if ((u16) (((Unk4 *) data_0215ae48)->unk_00 & 4) == 0) {
        return;
    }
    func_0209befc();
}
