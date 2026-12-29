#include "m2c.h"

extern u8 data_021520d8[];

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
extern void *data_021554a8;
extern void *data_021554e8;
extern u8 data_021520d0[];
extern void *data_021554bc;
extern u8 data_02149e3c[];
void func_020d52f8(void);
void func_0209dc08(u32, void *, u32);
void func_020dee00(void);
void func_020d44bc(void);
s32 func_0211cc70(void);
void func_ov003_02158324(void);
void func_ov003_021576f4(void);
s32 func_0211cc54(void);
void func_0211ba3c(void);
void func_0204b968(void);
void func_0206bf6c(void);
void func_02114198(void);
void func_ov005_0215f1a0(void);
void func_020ff170(s32);
s32 func_020ff15c(s32);
void func_02110bb4(void);
void func_0209b4f4(s32);
void func_0209bb10(void *, void *, void *, s32, void *);
void func_02110b78(void *);
void func_020cd180(void);
void func_020080d0(void);
void func_020c8218(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_020d52f8();
    h = ((Obj *) data_021554a8)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_021554a8)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_0209dc08(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_021554a8)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_0209dc08(fill2, p->unk_04, p->unk_00 << 3);

    if (data_021554e8 != NULL) {
        func_020dee00();
    }
    func_020d44bc();
    if (func_0211cc70() != 0) {
        func_ov003_02158324();
        func_ov003_021576f4();
    }
    if (func_0211cc54() != 0) {
        func_0211ba3c();
    }
    func_0204b968();
    func_0206bf6c();
    func_02114198();

    if (((Obj *) data_021554a8)->unk_14 != 0) {
        func_ov005_0215f1a0();
    }
    func_020ff170(((Obj *) data_021554a8)->unk_08);
    obj = (u8 *) func_020ff15c(((Obj *) data_021554a8)->unk_08);
    func_02110bb4();

    if ((((Unk2 *) data_021520d0)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_0209b4f4((s32) data_021520d8);
    }

    func_0209bb10(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_02110b78(mtx);

    if (((Unk3 *) data_021554bc)->unk_04 & 1) {
        func_020cd180();
    }

    if ((u16) (((Unk4 *) data_02149e3c)->unk_00 & 4) == 0) {
        return;
    }
    func_020080d0();
}
