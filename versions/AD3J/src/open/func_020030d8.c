#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
extern u8 data_0214959c;
extern u8 data_021550e8;
extern u8 data_0213c320;
void func_020b0510(void);
u64 func_020b0bd0(void);
void func_020af75c(s32, s32);
void func_020b0b08(void (*)(void), s32);
void func_020b0468(void);
void func_020b0d08(void);
void func_020b0da4(void);
void func_02099750(void);
void func_02099904(void);
void func_0209985c(void);
void func_020af1e8(s32, void (*)(void));
void func_020af058(s32);
void func_020b0e6c(s32, s32);
void func_020998a4(s32);
void func_020998d4(s32);
void func_02002c54(void);
void func_020026f0(s32);
void func_020026d8(s32);
void func_0209eb34(void);
void func_020c6ae0(s32);
void func_020c6bb0(s32);
void func_02006614(void);
void func_020031ec(void);
void func_02003418(void);
void func_02003394(void);
void func_020030d8(void) {
    u64 now;
    s32 cur;
    s32 old;
    u8 *p = &data_0214959c;

    func_020b0510();
    now              = func_020b0bd0();
    *(u64 *) (p + 4) = now;
    cur              = ((Obj *) &data_021550e8)->unk_08;
    *(s32 *) p       = cur;
    func_020af75c(cur, 0x100);
    func_020b0b08(func_020031ec, 0);
    func_020b0468();
    func_020b0d08();
    func_020b0da4();
    func_02099750();
    ((Unk1 *) &data_0213c320)->unk_00 = 3;
    func_02099904();
    func_0209985c();
    *(volatile u32 *) 0x4001000 &= ~0x10000u;
    func_020af1e8(1, func_02003418);
    func_020af1e8(2, func_02003394);
    func_020af058(1);
    func_020af058(2);
    old                         = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    func_020b0e6c(1, old);
    func_020998a4(1);
    func_020998d4(1);
    func_02002c54();
    func_020026f0(1);
    func_020026d8(2);
    func_0209eb34();
    func_020c6ae0(-1);
    func_020c6bb0(-1);
    func_02006614();
}
