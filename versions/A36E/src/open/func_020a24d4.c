#include "m2c.h"

extern u8 data_0214ece0[];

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
extern void *data_021538b8;
extern void *data_02154940;
extern u8 data_0214ecd8[];
extern void *data_021538cc;
extern u8 data_0214b47c[];
void func_020afa3c(void);
void func_0206c24c(u32, void *, u32);
void func_020da478(void);
void func_020aec00(void);
s32 func_020d2a90(void);
void func_ov004_021598a4(void);
void func_ov004_02158c74(void);
s32 func_020d2a74(void);
void func_020d185c(void);
void func_02042224(void);
void func_02103ab4(void);
void func_020c9f78(void);
void func_ov006_02160724(void);
void func_0208cdc4(s32);
s32 func_0208cdb0(s32);
void func_020c697c(void);
void func_02069b38(s32);
void func_0206a154(void *, void *, void *, s32, void *);
void func_020c6940(void *);
void func_020a7730(void);
void func_020981b0(void);
void func_020a24d4(void) {
    Unk1 *p;
    u8 *h;
    u8 *obj;
    u8 mtx[0x30];
    volatile s32 fill1;
    volatile s32 fill2;

    func_020afa3c();
    h = ((Obj *) data_021538b8)->unk_04;
    (*(void (**)(void *))(h + 0x10))(h);

    p         = (Unk1 *) (((Obj *) data_021538b8)->unk_0c);
    p->unk_02 = 0;
    fill1     = 0xC0;
    func_0206c24c(fill1, p->unk_04, p->unk_00 << 3);

    p         = (Unk1 *) (((Obj *) data_021538b8)->unk_10);
    p->unk_02 = 0;
    fill2     = 0xC0;
    func_0206c24c(fill2, p->unk_04, p->unk_00 << 3);

    if (data_02154940 != NULL) {
        func_020da478();
    }
    func_020aec00();
    if (func_020d2a90() != 0) {
        func_ov004_021598a4();
        func_ov004_02158c74();
    }
    if (func_020d2a74() != 0) {
        func_020d185c();
    }
    func_02042224();
    func_02103ab4();
    func_020c9f78();

    if (((Obj *) data_021538b8)->unk_14 != 0) {
        func_ov006_02160724();
    }
    func_0208cdc4(((Obj *) data_021538b8)->unk_08);
    obj = (u8 *) func_0208cdb0(((Obj *) data_021538b8)->unk_08);
    func_020c697c();

    if ((((Unk2 *) data_0214ecd8)->unk_fc & 1) == 0) {
        *(s32 *) 0x4000440 = 0;
        func_02069b38((s32) data_0214ece0);
    }

    func_0206a154(obj + 0x30, obj + 0x54, obj + 0x3C, 1, mtx);
    func_020c6940(mtx);

    if (((Unk3 *) data_021538cc)->unk_04 & 1) {
        func_020a7730();
    }

    if ((u16) (((Unk4 *) data_0214b47c)->unk_00 & 4) == 0) {
        return;
    }
    func_020981b0();
}
