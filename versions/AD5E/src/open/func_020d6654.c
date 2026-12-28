#include "m2c.h"

extern u8 data_02150e80[];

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
extern void *data_02159e94;
extern void *data_02159f08;
extern u8 data_02150e78[];
extern void *data_02159ea8;
extern u8 data_0214d61c[];
void func_020e3c30(void);
void func_0206cbf8(u32, void *, u32);
void func_02107650(void);
void func_020e2df4(void);
s32 func_020ff9f0(void);
void func_ov004_0215b984(void);
void func_ov004_0215ad54(void);
s32 func_020ff9d4(void);
void func_020fe7bc(void);
void func_02042324(void);
void func_020a644c(void);
void func_020f6e24(void);
void func_ov006_02162804(void);
void func_020ca618(s32);
s32 func_020ca604(s32);
void func_020f3828(void);
void func_0206a4e4(s32);
void func_0206ab00(void *, void *, void *, s32, void *);
void func_020f37ec(void *);
void func_020db9a8(void);
void func_02089240(void);
void func_020d6654(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_020e3c30();
    h = ((Obj *) data_02159e94)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_02159e94)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_0206cbf8(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_02159e94)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_0206cbf8(fill2, p->unk_04, p->unk_00 << 3);

    if (data_02159f08 != NULL) {
        func_02107650();
    }
    func_020e2df4();
    if (func_020ff9f0() != 0) {
        func_ov004_0215b984();
        func_ov004_0215ad54();
    }
    if (func_020ff9d4() != 0) {
        func_020fe7bc();
    }
    func_02042324();
    func_020a644c();
    func_020f6e24();

    if (((Obj *) data_02159e94)->unk_14 != 0) {
        func_ov006_02162804();
    }
    func_020ca618(((Obj *) data_02159e94)->unk_08);
    obj = (u8 *) func_020ca604(((Obj *) data_02159e94)->unk_08);
    func_020f3828();

    if ((((Unk2 *) data_02150e78)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_0206a4e4((s32) data_02150e80);
    }

    func_0206ab00(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_020f37ec(mtx);

    if (((Unk3 *) data_02159ea8)->unk_04 & 1) {
        func_020db9a8();
    }

    if ((u16) (((Unk4 *) data_0214d61c)->unk_00 & 4) == 0) {
        return;
    }
    func_02089240();
}
