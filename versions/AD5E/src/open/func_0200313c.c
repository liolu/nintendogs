#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
extern u8 data_0214cd7c;
extern u8 data_02153e98;
extern u8 data_0213cafc;
void func_02080284(void);
u64 func_02080978(void);
void func_0207f4a0(s32, s32);
void func_020808b0(void (*)(void), s32);
void func_020801ac(void);
void func_02080ab0(void);
void func_02080b4c(void);
void func_02068740(void);
void func_020688f4(void);
void func_0206884c(void);
void func_0207ef2c(s32, void (*)(void));
void func_0207ed9c(s32);
void func_02080c14(s32, s32);
void func_02068894(s32);
void func_020688c4(s32);
void func_02002cb8(void);
void func_02002754(s32);
void func_0200273c(s32);
void func_0206db24(void);
void func_02088344(s32);
void func_02088414(s32);
void func_02006678(void);
void func_02003250(void);
void func_0200347c(void);
void func_020033f8(void);
void func_0200313c(void) {
    u64 now;
    s32 cur;
    s32 old;
    u8 *p = &data_0214cd7c;

    func_02080284();
    now              = func_02080978();
    *(u64 *) (p + 4) = now;
    cur              = ((Obj *) &data_02153e98)->unk_08;
    *(s32 *) p       = cur;
    func_0207f4a0(cur, 0x100);
    func_020808b0(func_02003250, 0);
    func_020801ac();
    func_02080ab0();
    func_02080b4c();
    func_02068740();
    ((Unk1 *) &data_0213cafc)->unk_00 = 3;
    func_020688f4();
    func_0206884c();
    *(volatile u32 *) 0x4001000 &= ~0x10000u;
    func_0207ef2c(1, func_0200347c);
    func_0207ef2c(2, func_020033f8);
    func_0207ed9c(1);
    func_0207ed9c(2);
    old                         = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    func_02080c14(1, old);
    func_02068894(1);
    func_020688c4(1);
    func_02002cb8();
    func_02002754(1);
    func_0200273c(2);
    func_0206db24();
    func_02088344(-1);
    func_02088414(-1);
    func_02006678();
}
