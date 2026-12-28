#include "m2c.h"

#include "globals.h"

extern s32 data_02145818;
extern s32 data_02145828;
extern s32 data_02145838;
extern s32 data_0214584c;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_0215b874;
s32 func_020eb9b4(s32, void *);
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
s32 func_020c85ec(void);
void func_020d8ba4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020efa94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d8a38(s32, void *, u16, s32, s32);
void func_020d8c34(s32, void *, s32, s32);
s32 func_020ef1bc(s32 a, s32 b, s32 c);
s32 func_020ef2f4(s32 a, s32 b, s32 c, s32 d);
void func_020e9f20(void *p, s32 a, s32 b);
void func_020ea7c0(void *p, s32 a, s32 b);
void func_020e9d9c(void *p);
void func_020ea03c(void *p);
void func_020e0f30(void);
void func_020e0f40(void);
void func_020e0f50(void);
void func_020e0f70(void);
void func_020e0f80(void);
void func_020ef81c(s32 a, s32 b, s32 c, s32 d);
void func_020e7d38(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_020eb9b4(arg0, (void *) &data_02145818);
    b = func_020eb9b4(arg0, (void *) &data_02145828);
    c = func_020eb9b4(arg0, (void *) &data_02145838);
    d = func_020eb9b4(arg0, (void *) &data_0214584c);
    func_020eff04(0, a);
    func_020eff38(0, b);
    func_020efd44(0, c);
    func_020efce8(0, d);
    v = func_020c85ec();
    s = M2C_FIELD(((Obj *) data_0215b874)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_0215b894)->unk_56;
    func_020d8ba4(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020d8ba4(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_020d8ba4(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_020d8ba4(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
