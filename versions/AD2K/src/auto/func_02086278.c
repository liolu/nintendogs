/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 pad_0[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;
extern u8 data_0215a5a8;
extern u8 data_0215868c;
extern u8 data_02140754;
void func_0208b950(void);
u64 func_0207c164(void);
void func_0207ab00(s32, s32);
void func_0207c09c(void (*)(void), s32);
void func_0207b960(void);
void func_0207c29c(void);
void func_0207c338(void);
void func_02063b5c(void);
void func_02063d10(void);
void func_02063c68(void);
void func_0207a518(s32, void (*)(void));
void func_0207a388(s32);
void func_0207c400(s32, s32);
void func_02063cb0(s32);
void func_02063ce0(s32);
void func_02002d3c(void);
void func_020027d8(s32);
void func_020027c0(s32);
void func_02068f40(void);
void func_02083bcc(s32);
void func_02083c28(s32);
void func_020897bc(void);
void func_02086394(void);
void func_020865c0(void);
void func_0208653c(void);
void func_02086278(s32 a0, void (*cb)(void)) {
    u64 now;
    s32 cur;
    s32 old;
    u8 *p = &data_0215a5a8;

    func_0208b950();
    now              = func_0207c164();
    *(u64 *) (p + 4) = now;
    cur              = ((Obj *) &data_0215868c)->unk_04;
    *(s32 *) p       = cur;
    func_0207ab00(cur, 0x100);
    func_0207c09c(func_02086394, 0);
    func_0207b960();
    func_0207c29c();
    func_0207c338();
    func_02063b5c();
    ((Unk1 *) &data_02140754)->unk_00 = 3;
    func_02063d10();
    func_02063c68();
    *(volatile u32 *) 0x4001000 &= ~0x10000u;
    func_0207a518(1, func_020865c0);
    func_0207a518(2, func_0208653c);
    func_0207a388(1);
    func_0207a388(2);
    old                         = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    func_0207c400(1, old);
    func_02063cb0(1);
    func_02063ce0(1);
    if (cb != 0) {
        cb();
    }
    func_02002d3c();
    func_020027d8(1);
    func_020027c0(2);
    func_02068f40();
    func_02083bcc(-1);
    func_02083c28(-1);
    func_020897bc();
}
