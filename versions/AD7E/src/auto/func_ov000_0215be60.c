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

void func_ov000_0215c0e8(void *);
void func_02003e68(s16);
void func_020041ac(void);
s32 func_02107790(void);
void func_02107588(void);
void func_020b6194(s32);
void func_02004024(void);
void func_0206bed8(s32, s32, s32);
void func_0206be70(s32, s32, s32);
void func_0207d080(void);
void func_02003f6c(void);
void func_02003d10(s16);
void func_02003b20(u32, u32);
void func_021076c4(void);
void func_02007624(void);
void func_020b4e54(void);
void func_020042f0(void);
void func_02006914(void);
void func_020b3040(void);
void func_020b7918(void);
void func_020bc580(void);
void func_020e5ca4(void);
void func_020d9584(void);
void func_020d9a5c(void);
void func_020d9694(void);
void func_020d95ac(void);
void func_0206cfb4(s32, s32, s32);
void func_ov000_0215c05c(void);
void func_ov000_0215bfe0(void);
extern u8 *data_ov000_0215c3e4;
extern u32 data_ov000_0215c3e0;
extern u8 *data_0215b8b4;
extern u8 data_0214f85c[];

s32 func_ov000_0215be60(void *arg0) {
    s32 again;
    s32 zero;
    s32 cnt;
    Unk1 *s;
    Obj *q;
    void (*fp)(void *);
    volatile s32 c1;
    volatile s32 c2;

    again = 1;
    func_ov000_0215c0e8(arg0);
    func_02003e68(0x1E);
    zero = 0;
    cnt  = 0xC0;
    do {
        func_020041ac();
        if (func_02107790() != 0) {
            func_02107588();
        }
        s         = (Unk1 *) data_ov000_0215c3e4;
        q         = (Obj *) (*(u8 **) (u8 *) s);
        q->unk_02 = zero;
        c1        = cnt;
        func_0206cfb4(c1, q->unk_04, *(u16 *) (u8 *) q << 3);
        s         = (Unk1 *) data_ov000_0215c3e4;
        q         = (Obj *) (s->unk_04);
        q->unk_02 = zero;
        c2        = cnt;
        func_0206cfb4(c2, q->unk_04, *(u16 *) (u8 *) q << 3);
        func_020d9a5c();
        func_020b6194(data_ov000_0215c3e0);
        if (((Unk2 *) data_0215b8b4)->unk_1d9c != 0) {
            again = 0;
        }
        func_02004024();
        s = (Unk1 *) data_ov000_0215c3e4;
        q = (Obj *) (*(u8 **) (u8 *) s);
        func_0206bed8(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        s = (Unk1 *) data_ov000_0215c3e4;
        q = (Obj *) (s->unk_04);
        func_0206be70(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        func_020d9694();
        fp = *(void (**)(void *))(data_0214f85c + 0x14);
        if (fp != NULL) {
            fp(data_0214f85c);
        }
        func_0207d080();
        func_020d95ac();
        func_02003f6c();
    } while (again != 0);
    func_02003d10(0x1E);
    func_02003b20((u32) func_ov000_0215c05c, (u32) func_ov000_0215bfe0);
    func_021076c4();
    func_02007624();
    func_020b4e54();
    func_020042f0();
    func_02006914();
    func_020b3040();
    func_020b7918();
    func_020bc580();
    func_020e5ca4();
    func_020d9584();
    {
        u32 *zp = &data_ov000_0215c3e0;
        *zp     = 0;
    }
    return 0;
}
