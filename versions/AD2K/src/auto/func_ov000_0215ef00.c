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

void func_ov000_0215f188(void *);
void func_02086f2c(s16);
void func_02087270(void);
s32 func_020f2ec4(void);
void func_020f2cbc(void);
void func_0208feac(s32);
void func_020870e8(void);
void func_02066f38(s32, s32, s32);
void func_02066ed0(s32, s32, s32);
void func_020780e0(void);
void func_02087030(void);
void func_02086dd4(s16);
void func_02086be4(u32, u32);
void func_020f2df8(void);
void func_0208a6e8(void);
void func_0208eb6c(void);
void func_020873b4(void);
void func_020899d8(void);
void func_0208ce94(void);
void func_02091c64(void);
void func_020968e0(void);
void func_02109f60(void);
void func_020fdb14(void);
void func_020fdfec(void);
void func_020fdc24(void);
void func_020fdb3c(void);
void func_02068014(s32, s32, s32);
void func_ov000_0215f0fc(void);
void func_ov000_0215f080(void);
extern u8 *data_ov000_0215f484;
extern u32 data_ov000_0215f480;
extern u8 *data_0215ec98;
extern u8 data_0215afa4[];

s32 func_ov000_0215ef00(void *arg0) {
    s32 again;
    s32 zero;
    s32 cnt;
    Unk1 *s;
    Obj *q;
    void (*fp)(void *);
    volatile s32 c1;
    volatile s32 c2;

    again = 1;
    func_ov000_0215f188(arg0);
    func_02086f2c(0x1E);
    zero = 0;
    cnt  = 0xC0;
    do {
        func_02087270();
        if (func_020f2ec4() != 0) {
            func_020f2cbc();
        }
        s         = (Unk1 *) data_ov000_0215f484;
        q         = (Obj *) (*(u8 **) (u8 *) s);
        q->unk_02 = zero;
        c1        = cnt;
        func_02068014(c1, q->unk_04, *(u16 *) (u8 *) q << 3);
        s         = (Unk1 *) data_ov000_0215f484;
        q         = (Obj *) (s->unk_04);
        q->unk_02 = zero;
        c2        = cnt;
        func_02068014(c2, q->unk_04, *(u16 *) (u8 *) q << 3);
        func_020fdfec();
        func_0208feac(data_ov000_0215f480);
        if (((Unk2 *) data_0215ec98)->unk_1d9c != 0) {
            again = 0;
        }
        func_020870e8();
        s = (Unk1 *) data_ov000_0215f484;
        q = (Obj *) (*(u8 **) (u8 *) s);
        func_02066f38(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        s = (Unk1 *) data_ov000_0215f484;
        q = (Obj *) (s->unk_04);
        func_02066ed0(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        func_020fdc24();
        fp = *(void (**)(void *))(data_0215afa4 + 0x14);
        if (fp != NULL) {
            fp(data_0215afa4);
        }
        func_020780e0();
        func_020fdb3c();
        func_02087030();
    } while (again != 0);
    func_02086dd4(0x1E);
    func_02086be4((u32) func_ov000_0215f0fc, (u32) func_ov000_0215f080);
    func_020f2df8();
    func_0208a6e8();
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    func_0208ce94();
    func_02091c64();
    func_020968e0();
    func_02109f60();
    func_020fdb14();
    {
        u32 *zp = &data_ov000_0215f480;
        *zp     = 0;
    }
    return 0;
}
