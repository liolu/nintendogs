#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
extern u8 data_0214e73c;
extern u8 data_02155cf8;
extern u8 data_0213e4dc;
void func_02080164(void);
u64 func_02080858(void);
void func_0207f384(s32, s32);
void func_02080790(void (*)(void), s32);
void func_020800a0(void);
void func_02080990(void);
void func_02080a2c(void);
void func_02068338(void);
void func_020684ec(void);
void func_02068444(void);
void func_0207eda4(s32, void (*)(void));
void func_0207ec14(s32);
void func_02080af4(s32, s32);
void func_0206848c(s32);
void func_020684bc(s32);
void func_02002cc8(void);
void func_02002764(s32);
void func_0200274c(s32);
void func_0206d71c(void);
void func_0208838c(s32);
void func_0208845c(s32);
void func_02006688(void);
void func_02003260(void);
void func_0200348c(void);
void func_02003408(void);
void func_0200314c(void) {
    u64 now;
    s32 cur;
    s32 old;
    u8 *p = &data_0214e73c;

    func_02080164();
    now              = func_02080858();
    *(u64 *) (p + 4) = now;
    cur              = ((Obj *) &data_02155cf8)->unk_08;
    *(s32 *) p       = cur;
    func_0207f384(cur, 0x100);
    func_02080790(func_02003260, 0);
    func_020800a0();
    func_02080990();
    func_02080a2c();
    func_02068338();
    ((Unk1 *) &data_0213e4dc)->unk_00 = 3;
    func_020684ec();
    func_02068444();
    *(volatile u32 *) 0x4001000 &= ~0x10000u;
    func_0207eda4(1, func_0200348c);
    func_0207eda4(2, func_02003408);
    func_0207ec14(1);
    func_0207ec14(2);
    old                         = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    func_02080af4(1, old);
    func_0206848c(1);
    func_020684bc(1);
    func_02002cc8();
    func_02002764(1);
    func_0200274c(2);
    func_0206d71c();
    func_0208838c(-1);
    func_0208845c(-1);
    func_02006688();
}
