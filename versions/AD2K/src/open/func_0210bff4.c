#include "m2c.h"

#include "globals.h"

extern s32 data_0214a328;
extern s32 data_0214a338;
extern s32 data_0214a348;
extern s32 data_0214a35c;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_0215ca34;
s32 func_021111c0(s32, void *);
void func_021155b4(s32, s32);
void func_021155e8(s32, s32);
void func_021153f4(s32, s32);
void func_02115398(s32, s32);
s32 func_020ac5b4(void);
void func_020fd13c(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02115144(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020fcfd0(s32, void *, u16, s32, s32);
void func_020fd1cc(s32, void *, s32, s32);
s32 func_0211486c(s32 a, s32 b, s32 c);
s32 func_020eb6cc_usa(s32 a, s32 b, s32 c, s32 d);
void func_020e64cc_usa(void *p, s32 a, s32 b);
void func_020e6dbc_usa(void *p, s32 a, s32 b);
void func_020e63dc_usa(void *p);
void func_020e65dc_usa(void *p);
void func_02105204(void);
void func_02105214(void);
void func_02105224(void);
void func_02105244(void);
void func_02105254(void);
void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
void func_0210bff4(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_021111c0(arg0, (void *) &data_0214a328);
    b = func_021111c0(arg0, (void *) &data_0214a338);
    c = func_021111c0(arg0, (void *) &data_0214a348);
    d = func_021111c0(arg0, (void *) &data_0214a35c);
    func_021155b4(0, a);
    func_021155e8(0, b);
    func_021153f4(0, c);
    func_02115398(0, d);
    v = func_020ac5b4();
    s = M2C_FIELD(((Obj *) data_0215ca34)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_0215ca54)->unk_56;
    func_020fd13c(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020fd13c(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_020fd13c(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_020fd13c(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
