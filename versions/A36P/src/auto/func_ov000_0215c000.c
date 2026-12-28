/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d9c];
    s32 unk_1d9c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    s32 unk_04;
} Obj;

void func_ov000_0215c288(void *);
void func_02003df8(s16);
void func_0200413c(void);
s32 func_020f1e1c(void);
void func_020f1c14(void);
void func_0208f6ac(s32);
void func_02003fb4(void);
void func_0206b714(s32, s32, s32);
void func_0206b6ac(s32, s32, s32);
void func_0207c990(void);
void func_02003efc(void);
void func_02003ca0(s16);
void func_02003ab0(u32, u32);
void func_020f1d50(void);
void func_020075b4(void);
void func_0208e36c(void);
void func_02004280(void);
void func_020068a4(void);
void func_0208c564(void);
void func_02090e30(void);
void func_020959d0(void);
void func_02109238(void);
void func_020fcaa4(void);
void func_020fcf7c(void);
void func_020fcbb4(void);
void func_020fcacc(void);
void func_0206c7f0(s32, s32, s32);
void func_ov000_0215c1fc(void);
void func_ov000_0215c180(void);
extern u8 *data_ov000_0215c584;
extern u32 data_ov000_0215c580;
extern u8 *data_0215be48;
extern u8 data_0214f138[];

s32 func_ov000_0215c000(void *arg0) {
    s32 again;
    s32 zero;
    s32 cnt;
    Unk1 *s;
    Obj *q;
    void (*fp)(void *);
    volatile s32 c1;
    volatile s32 c2;

    again = 1;
    func_ov000_0215c288(arg0);
    func_02003df8(0x1E);
    zero = 0;
    cnt  = 0xC0;
    do {
        func_0200413c();
        if (func_020f1e1c() != 0) {
            func_020f1c14();
        }
        s         = (Unk1 *) data_ov000_0215c584;
        q         = (Obj *) (*(u8 **) (u8 *) s);
        q->unk_02 = zero;
        c1        = cnt;
        func_0206c7f0(c1, q->unk_04, *(u16 *) (u8 *) q << 3);
        s         = (Unk1 *) data_ov000_0215c584;
        q         = (Obj *) (s->unk_04);
        q->unk_02 = zero;
        c2        = cnt;
        func_0206c7f0(c2, q->unk_04, *(u16 *) (u8 *) q << 3);
        func_020fcf7c();
        func_0208f6ac(data_ov000_0215c580);
        if (((Unk2 *) data_0215be48)->unk_1d9c != 0) {
            again = 0;
        }
        func_02003fb4();
        s = (Unk1 *) data_ov000_0215c584;
        q = (Obj *) (*(u8 **) (u8 *) s);
        func_0206b714(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        s = (Unk1 *) data_ov000_0215c584;
        q = (Obj *) (s->unk_04);
        func_0206b6ac(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        func_020fcbb4();
        fp = *(void (**)(void *))(data_0214f138 + 0x14);
        if (fp != NULL) {
            fp(data_0214f138);
        }
        func_0207c990();
        func_020fcacc();
        func_02003efc();
    } while (again != 0);
    func_02003ca0(0x1E);
    func_02003ab0((u32) func_ov000_0215c1fc, (u32) func_ov000_0215c180);
    func_020f1d50();
    func_020075b4();
    func_0208e36c();
    func_02004280();
    func_020068a4();
    func_0208c564();
    func_02090e30();
    func_020959d0();
    func_02109238();
    func_020fcaa4();
    {
        u32 *zp = &data_ov000_0215c580;
        *zp     = 0;
    }
    return 0;
}
