#include "m2c.h"

extern u8 data_02152ce0[];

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
extern void *data_02159424;
extern void *data_0215be48;
extern u8 data_02152cd8[];
extern void *data_02159438;
extern u8 data_0214efdc[];
void func_020b2848(void);
void func_0206c7f0(u32, void *, u32);
void func_020fcf7c(void);
void func_020b1a0c(void);
s32 func_020f523c(void);
void func_ov004_0215d8c4(void);
void func_ov004_0215cc94(void);
s32 func_020f5220(void);
void func_020f4008(void);
void func_02042644(void);
void func_020bc844(void);
void func_020ec63c(void);
void func_ov006_02164744(void);
void func_0208f6ac(s32);
s32 func_0208f698(s32);
void func_020e9040(void);
void func_0206a0dc(s32);
void func_0206a6f8(void *, void *, void *, s32, void *);
void func_020e9004(void *);
void func_020aa498(void);
void func_0209ad8c(void);
void func_020a5114(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_020b2848();
    h = ((Obj *) data_02159424)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_02159424)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_0206c7f0(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_02159424)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_0206c7f0(fill2, p->unk_04, p->unk_00 << 3);

    if (data_0215be48 != NULL) {
        func_020fcf7c();
    }
    func_020b1a0c();
    if (func_020f523c() != 0) {
        func_ov004_0215d8c4();
        func_ov004_0215cc94();
    }
    if (func_020f5220() != 0) {
        func_020f4008();
    }
    func_02042644();
    func_020bc844();
    func_020ec63c();

    if (((Obj *) data_02159424)->unk_14 != 0) {
        func_ov006_02164744();
    }
    func_0208f6ac(((Obj *) data_02159424)->unk_08);
    obj = (u8 *) func_0208f698(((Obj *) data_02159424)->unk_08);
    func_020e9040();

    if ((((Unk2 *) data_02152cd8)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_0206a0dc((s32) data_02152ce0);
    }

    func_0206a6f8(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_020e9004(mtx);

    if (((Unk3 *) data_02159438)->unk_04 & 1) {
        func_020aa498();
    }

    if ((u16) (((Unk4 *) data_0214efdc)->unk_00 & 4) == 0) {
        return;
    }
    func_0209ad8c();
}
