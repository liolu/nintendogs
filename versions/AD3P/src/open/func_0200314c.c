#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
extern u8 data_0214e65c;
extern u8 data_02155c18;
extern u8 data_0213e47c;
void func_02080788(void);
u64 func_02080e7c(void);
void func_0207f9c0(s32, s32);
void func_02080db4(void (*)(void), s32);
void func_020806d0(void);
void func_02080fb4(void);
void func_02081050(void);
void func_02068b28(void);
void func_02068cdc(void);
void func_02068c34(void);
void func_0207f44c(s32, void (*)(void));
void func_0207f2bc(s32);
void func_02081118(s32, s32);
void func_02068c7c(s32);
void func_02068cac(s32);
void func_02002cc8(void);
void func_02002764(s32);
void func_0200274c(s32);
void func_0206df0c(void);
void func_02088900(s32);
void func_020889d0(s32);
void func_02006688(void);
void func_02003260(void);
void func_0200348c(void);
void func_02003408(void);
void func_0200314c(void) {
    u64 now;
    s32 cur;
    s32 old;
    u8 *p = &data_0214e65c;

    func_02080788();
    now              = func_02080e7c();
    *(u64 *) (p + 4) = now;
    cur              = ((Obj *) &data_02155c18)->unk_08;
    *(s32 *) p       = cur;
    func_0207f9c0(cur, 0x100);
    func_02080db4(func_02003260, 0);
    func_020806d0();
    func_02080fb4();
    func_02081050();
    func_02068b28();
    ((Unk1 *) &data_0213e47c)->unk_00 = 3;
    func_02068cdc();
    func_02068c34();
    *(volatile u32 *) 0x4001000 &= ~0x10000u;
    func_0207f44c(1, func_0200348c);
    func_0207f44c(2, func_02003408);
    func_0207f2bc(1);
    func_0207f2bc(2);
    old                         = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    func_02081118(1, old);
    func_02068c7c(1);
    func_02068cac(1);
    func_02002cc8();
    func_02002764(1);
    func_0200274c(2);
    func_0206df0c();
    func_02088900(-1);
    func_020889d0(-1);
    func_02006688();
}
