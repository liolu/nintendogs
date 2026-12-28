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

void func_ov000_0215c0e8(void *);
void func_02003df8(s16);
void func_0200413c(void);
s32 func_020f1e78(void);
void func_020f1c70(void);
void func_0208f464(s32);
void func_02003fb4(void);
void func_0206bf04(s32, s32, s32);
void func_0206be9c(s32, s32, s32);
void func_0207d038(void);
void func_02003efc(void);
void func_02003ca0(s16);
void func_02003ab0(u32, u32);
void func_020f1dac(void);
void func_020075b4(void);
void func_0208e124(void);
void func_02004280(void);
void func_020068a4(void);
void func_0208c31c(void);
void func_02090be8(void);
void func_02095788(void);
void func_02109280(void);
void func_020fcb00(void);
void func_020fcfd8(void);
void func_020fcc10(void);
void func_020fcb28(void);
void func_0206cfe0(s32, s32, s32);
void func_ov000_0215c05c(void);
void func_ov000_0215bfe0(void);
extern u8 *data_ov000_0215c3e4;
extern u32 data_ov000_0215c3e0;
extern u8 *data_0215bca8;
extern u8 data_0214f058[];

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
    func_02003df8(0x1E);
    zero = 0;
    cnt  = 0xC0;
    do {
        func_0200413c();
        if (func_020f1e78() != 0) {
            func_020f1c70();
        }
        s         = (Unk1 *) data_ov000_0215c3e4;
        q         = (Obj *) (*(u8 **) (u8 *) s);
        q->unk_02 = zero;
        c1        = cnt;
        func_0206cfe0(c1, q->unk_04, *(u16 *) (u8 *) q << 3);
        s         = (Unk1 *) data_ov000_0215c3e4;
        q         = (Obj *) (s->unk_04);
        q->unk_02 = zero;
        c2        = cnt;
        func_0206cfe0(c2, q->unk_04, *(u16 *) (u8 *) q << 3);
        func_020fcfd8();
        func_0208f464(data_ov000_0215c3e0);
        if (((Unk2 *) data_0215bca8)->unk_1d9c != 0) {
            again = 0;
        }
        func_02003fb4();
        s = (Unk1 *) data_ov000_0215c3e4;
        q = (Obj *) (*(u8 **) (u8 *) s);
        func_0206bf04(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        s = (Unk1 *) data_ov000_0215c3e4;
        q = (Obj *) (s->unk_04);
        func_0206be9c(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        func_020fcc10();
        fp = *(void (**)(void *))(data_0214f058 + 0x14);
        if (fp != NULL) {
            fp(data_0214f058);
        }
        func_0207d038();
        func_020fcb28();
        func_02003efc();
    } while (again != 0);
    func_02003ca0(0x1E);
    func_02003ab0((u32) func_ov000_0215c05c, (u32) func_ov000_0215bfe0);
    func_020f1dac();
    func_020075b4();
    func_0208e124();
    func_02004280();
    func_020068a4();
    func_0208c31c();
    func_02090be8();
    func_02095788();
    func_02109280();
    func_020fcb00();
    {
        u32 *zp = &data_ov000_0215c3e0;
        *zp     = 0;
    }
    return 0;
}
