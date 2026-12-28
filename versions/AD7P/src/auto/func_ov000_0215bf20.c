/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1da0];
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

void func_ov000_0215c1a8(void *);
void func_02003e68(s16);
void func_020041ac(void);
s32 func_020f2108(void);
void func_020f1f00(void);
void func_0208f600(s32);
void func_02004024(void);
void func_0206bed8(s32, s32, s32);
void func_0206be70(s32, s32, s32);
void func_0207d080(void);
void func_02003f6c(void);
void func_02003d10(s16);
void func_02003b20(u32, u32);
void func_020f203c(void);
void func_02007624(void);
void func_0208e2c0(void);
void func_020042f0(void);
void func_02006914(void);
void func_0208c4b8(void);
void func_02090d84(void);
void func_020959d8(void);
void func_0210950c(void);
void func_020fcda0(void);
void func_020fd278(void);
void func_020fceb0(void);
void func_020fcdc8(void);
void func_0206cfb4(s32, s32, s32);
void func_ov000_0215c11c(void);
void func_ov000_0215c0a0(void);
extern u8 *data_ov000_0215c4a4;
extern u32 data_ov000_0215c4a0;
extern u8 *data_0215bd78;
extern u8 data_0214f95c[];

s32 func_ov000_0215bf20(void *arg0) {
    s32 again;
    s32 zero;
    s32 cnt;
    Unk1 *s;
    Obj *q;
    void (*fp)(void *);
    volatile s32 c1;
    volatile s32 c2;

    again = 1;
    func_ov000_0215c1a8(arg0);
    func_02003e68(0x1E);
    zero = 0;
    cnt  = 0xC0;
    do {
        func_020041ac();
        if (func_020f2108() != 0) {
            func_020f1f00();
        }
        s         = (Unk1 *) data_ov000_0215c4a4;
        q         = (Obj *) (*(u8 **) (u8 *) s);
        q->unk_02 = zero;
        c1        = cnt;
        func_0206cfb4(c1, q->unk_04, *(u16 *) (u8 *) q << 3);
        s         = (Unk1 *) data_ov000_0215c4a4;
        q         = (Obj *) (s->unk_04);
        q->unk_02 = zero;
        c2        = cnt;
        func_0206cfb4(c2, q->unk_04, *(u16 *) (u8 *) q << 3);
        func_020fd278();
        func_0208f600(data_ov000_0215c4a0);
        if (((Unk2 *) data_0215bd78)->unk_1d9c != 0) {
            again = 0;
        }
        func_02004024();
        s = (Unk1 *) data_ov000_0215c4a4;
        q = (Obj *) (*(u8 **) (u8 *) s);
        func_0206bed8(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        s = (Unk1 *) data_ov000_0215c4a4;
        q = (Obj *) (s->unk_04);
        func_0206be70(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        func_020fceb0();
        fp = *(void (**)(void *))(data_0214f95c + 0x14);
        if (fp != NULL) {
            fp(data_0214f95c);
        }
        func_0207d080();
        func_020fcdc8();
        func_02003f6c();
    } while (again != 0);
    func_02003d10(0x1E);
    func_02003b20((u32) func_ov000_0215c11c, (u32) func_ov000_0215c0a0);
    func_020f203c();
    func_02007624();
    func_0208e2c0();
    func_020042f0();
    func_02006914();
    func_0208c4b8();
    func_02090d84();
    func_020959d8();
    func_0210950c();
    func_020fcda0();
    {
        u32 *zp = &data_ov000_0215c4a0;
        *zp     = 0;
    }
    return 0;
}
