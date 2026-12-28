#include "m2c.h"

extern u8 data_02150338[];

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
extern void *data_02153700;
extern void *data_02153740;
extern u8 data_02150330[];
extern void *data_02153714;
extern u8 data_0214affc[];
void func_0209a5bc(void);
void func_0206dff0(u32, void *, u32);
void func_020a442c(void);
void func_02099780(void);
s32 func_020e2e40(void);
void func_ov003_021594e4(void);
void func_ov003_021588b4(void);
s32 func_020e2e24(void);
void func_020e1c0c(void);
void func_02041ff0(void);
void func_021067cc(void);
void func_020da338(void);
void func_ov005_02160360(void);
void func_020c5014(s32);
s32 func_020c5000(s32);
void func_020d6d54(void);
void func_0206b8dc(s32);
void func_0206bef8(void *, void *, void *, s32, void *);
void func_020d6d18(void *);
void func_02092354(void);
void func_020e9b60(void);
void func_0208d1f4(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_0209a5bc();
    h = ((Obj *) data_02153700)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_02153700)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_0206dff0(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_02153700)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_0206dff0(fill2, p->unk_04, p->unk_00 << 3);

    if (data_02153740 != NULL) {
        func_020a442c();
    }
    func_02099780();
    if (func_020e2e40() != 0) {
        func_ov003_021594e4();
        func_ov003_021588b4();
    }
    if (func_020e2e24() != 0) {
        func_020e1c0c();
    }
    func_02041ff0();
    func_021067cc();
    func_020da338();

    if (((Obj *) data_02153700)->unk_14 != 0) {
        func_ov005_02160360();
    }
    func_020c5014(((Obj *) data_02153700)->unk_08);
    obj = (u8 *) func_020c5000(((Obj *) data_02153700)->unk_08);
    func_020d6d54();

    if ((((Unk2 *) data_02150330)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_0206b8dc((s32) data_02150338);
    }

    func_0206bef8(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_020d6d18(mtx);

    if (((Unk3 *) data_02153714)->unk_04 & 1) {
        func_02092354();
    }

    if ((u16) (((Unk4 *) data_0214affc)->unk_00 & 4) == 0) {
        return;
    }
    func_020e9b60();
}
