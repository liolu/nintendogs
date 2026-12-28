#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
extern u8 data_0214abdc;
extern u8 data_02151cf8;
extern u8 data_0213b0fc;
void func_0207faa4(void);
u64 func_02080198(void);
void func_0207eca8(s32, s32);
void func_020800d0(void (*)(void), s32);
void func_0207f9c0(void);
void func_020802d0(void);
void func_0208036c(void);
void func_02067d94(void);
void func_02067f48(void);
void func_02067ea0(void);
void func_0207e6c8(s32, void (*)(void));
void func_0207e538(s32);
void func_02080434(s32, s32);
void func_02067ee8(s32);
void func_02067f18(s32);
void func_02002cb8(void);
void func_02002754(s32);
void func_0200273c(s32);
void func_0206d178(void);
void func_02087c14(s32);
void func_02087ce4(s32);
void func_02006678(void);
void func_02003250(void);
void func_0200347c(void);
void func_020033f8(void);
void func_0200313c(void) {
    u64 now;
    s32 cur;
    s32 old;
    u8 *p = &data_0214abdc;

    func_0207faa4();
    now              = func_02080198();
    *(u64 *) (p + 4) = now;
    cur              = ((Obj *) &data_02151cf8)->unk_08;
    *(s32 *) p       = cur;
    func_0207eca8(cur, 0x100);
    func_020800d0(func_02003250, 0);
    func_0207f9c0();
    func_020802d0();
    func_0208036c();
    func_02067d94();
    ((Unk1 *) &data_0213b0fc)->unk_00 = 3;
    func_02067f48();
    func_02067ea0();
    *(volatile u32 *) 0x4001000 &= ~0x10000u;
    func_0207e6c8(1, func_0200347c);
    func_0207e6c8(2, func_020033f8);
    func_0207e538(1);
    func_0207e538(2);
    old                         = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    func_02080434(1, old);
    func_02067ee8(1);
    func_02067f18(1);
    func_02002cb8();
    func_02002754(1);
    func_0200273c(2);
    func_0206d178();
    func_02087c14(-1);
    func_02087ce4(-1);
    func_02006678();
}
