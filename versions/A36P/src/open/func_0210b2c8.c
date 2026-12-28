#include "m2c.h"

#include "globals.h"

extern s32 data_021480cc;
extern s32 data_021480dc;
extern s32 data_021480ec;
extern s32 data_02148100;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_02159424;
s32 func_0210e968(s32, void *);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
s32 func_020ab3f0(void);
void func_020fc084(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02112c20(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020fbf18(s32, void *, u16, s32, s32);
void func_020fc114(s32, void *, s32, s32);
s32 func_02112320(s32 a, s32 b, s32 c);
s32 func_02112458(s32 a, s32 b, s32 c, s32 d);
void func_0210cf70(void *p, s32 a, s32 b);
void func_0210d860(void *p, s32 a, s32 b);
void func_0210ce80(void *p);
void func_0210d080(void *p);
void func_021044cc(void);
void func_021044dc(void);
void func_021044ec(void);
void func_0210450c(void);
void func_0210451c(void);
void func_02112978(s32 a, s32 b, s32 c, s32 d);
void func_0210b2c8(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_0210e968(arg0, (void *) &data_021480cc);
    b = func_0210e968(arg0, (void *) &data_021480dc);
    c = func_0210e968(arg0, (void *) &data_021480ec);
    d = func_0210e968(arg0, (void *) &data_02148100);
    func_02113090(0, a);
    func_021130c4(0, b);
    func_02112ed0(0, c);
    func_02112e74(0, d);
    v = func_020ab3f0();
    s = M2C_FIELD(((Obj *) data_02159424)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_02159444)->unk_56;
    func_020fc084(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020fc084(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_020fc084(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_020fc084(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
