#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
extern u8 data_0214a75c;
extern u8 data_02153348;
extern u8 data_0213b3c4;
void func_0208089c(void);
u64 func_02080f5c(void);
void func_0207fae8(s32, s32);
void func_02080e94(void (*)(void), s32);
void func_020807f4(void);
void func_02081094(void);
void func_02081130(void);
void func_02069b38(void);
void func_02069cec(void);
void func_02069c44(void);
void func_0207f574(s32, void (*)(void));
void func_0207f3e4(s32);
void func_020811f8(s32, s32);
void func_02069c8c(s32);
void func_02069cbc(s32);
void func_02002c54(void);
void func_020026f0(s32);
void func_020026d8(s32);
void func_0206ef1c(void);
void func_0208babc(s32);
void func_0208bb8c(s32);
void func_02006614(void);
void func_020031ec(void);
void func_02003418(void);
void func_02003394(void);
void func_020030d8(void) {
    u64 now;
    s32 cur;
    s32 old;
    u8 *p = &data_0214a75c;

    func_0208089c();
    now              = func_02080f5c();
    *(u64 *) (p + 4) = now;
    cur              = ((Obj *) &data_02153348)->unk_08;
    *(s32 *) p       = cur;
    func_0207fae8(cur, 0x100);
    func_02080e94(func_020031ec, 0);
    func_020807f4();
    func_02081094();
    func_02081130();
    func_02069b38();
    ((Unk1 *) &data_0213b3c4)->unk_00 = 3;
    func_02069cec();
    func_02069c44();
    *(volatile u32 *) 0x4001000 &= ~0x10000u;
    func_0207f574(1, func_02003418);
    func_0207f574(2, func_02003394);
    func_0207f3e4(1);
    func_0207f3e4(2);
    old                         = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    func_020811f8(1, old);
    func_02069c8c(1);
    func_02069cbc(1);
    func_02002c54();
    func_020026f0(1);
    func_020026d8(2);
    func_0206ef1c();
    func_0208babc(-1);
    func_0208bb8c(-1);
    func_02006614();
}
