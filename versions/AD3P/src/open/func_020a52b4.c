#include "m2c.h"

extern u8 data_02152c00[];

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
extern void *data_02159288;
extern void *data_0215bca8;
extern u8 data_02152bf8[];
extern void *data_0215929c;
extern u8 data_0214eefc[];
void func_020b2914(void);
void func_0206cfe0(u32, void *, u32);
void func_020fcfd8(void);
void func_020b1ad8(void);
s32 func_020f5298(void);
void func_ov004_0215d724(void);
void func_ov004_0215caf4(void);
s32 func_020f527c(void);
void func_020f4064(void);
void func_02042644(void);
void func_020bc8b0(void);
void func_020ec698(void);
void func_ov006_021645a4(void);
void func_0208f464(s32);
s32 func_0208f450(s32);
void func_020e909c(void);
void func_0206a8cc(s32);
void func_0206aee8(void *, void *, void *, s32, void *);
void func_020e9060(void *);
void func_020aa608(void);
void func_0209ad60(void);
void func_020a52b4(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_020b2914();
    h = ((Obj *) data_02159288)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_02159288)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_0206cfe0(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_02159288)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_0206cfe0(fill2, p->unk_04, p->unk_00 << 3);

    if (data_0215bca8 != NULL) {
        func_020fcfd8();
    }
    func_020b1ad8();
    if (func_020f5298() != 0) {
        func_ov004_0215d724();
        func_ov004_0215caf4();
    }
    if (func_020f527c() != 0) {
        func_020f4064();
    }
    func_02042644();
    func_020bc8b0();
    func_020ec698();

    if (((Obj *) data_02159288)->unk_14 != 0) {
        func_ov006_021645a4();
    }
    func_0208f464(((Obj *) data_02159288)->unk_08);
    obj = (u8 *) func_0208f450(((Obj *) data_02159288)->unk_08);
    func_020e909c();

    if ((((Unk2 *) data_02152bf8)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_0206a8cc((s32) data_02152c00);
    }

    func_0206aee8(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_020e9060(mtx);

    if (((Unk3 *) data_0215929c)->unk_04 & 1) {
        func_020aa608();
    }

    if ((u16) (((Unk4 *) data_0214eefc)->unk_00 & 4) == 0) {
        return;
    }
    func_0209ad60();
}
