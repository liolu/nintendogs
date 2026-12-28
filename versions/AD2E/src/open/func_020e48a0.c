#include "m2c.h"

#include "globals.h"

extern s32 data_02144c5c;
extern s32 data_02144c6c;
extern s32 data_02144c7c;
extern s32 data_02144c90;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_0215a044;
s32 func_020e7ec4(s32, void *);
void func_020ec2f4(s32, s32);
void func_020ec328(s32, s32);
void func_020ec134(s32, s32);
void func_020ec0d8(s32, s32);
s32 func_02114a1c(void);
void func_020d5bb4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020ebe84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d5a48(s32, void *, u16, s32, s32);
void func_020d5c44(s32, void *, s32, s32);
s32 func_020eb5a4(s32 a, s32 b, s32 c);
s32 func_020eb6cc(s32 a, s32 b, s32 c, s32 d);
void func_020e64cc(void *p, s32 a, s32 b);
void func_020e6dbc(void *p, s32 a, s32 b);
void func_020e63dc(void *p);
void func_020e65dc(void *p);
void func_020ddc28(void);
void func_020ddc38(void);
void func_020ddc48(void);
void func_020ddc68(void);
void func_020ddc78(void);
void func_020ebbdc(s32 a, s32 b, s32 c, s32 d);
void func_020e48a0(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_020e7ec4(arg0, (void *) &data_02144c5c);
    b = func_020e7ec4(arg0, (void *) &data_02144c6c);
    c = func_020e7ec4(arg0, (void *) &data_02144c7c);
    d = func_020e7ec4(arg0, (void *) &data_02144c90);
    func_020ec2f4(0, a);
    func_020ec328(0, b);
    func_020ec134(0, c);
    func_020ec0d8(0, d);
    v = func_02114a1c();
    s = M2C_FIELD(((Obj *) data_0215a044)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_0215a064)->unk_56;
    func_020d5bb4(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020d5bb4(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_020d5bb4(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_020d5bb4(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
