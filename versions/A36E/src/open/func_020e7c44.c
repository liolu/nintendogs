#include "m2c.h"

#include "globals.h"

extern s32 data_02142804;
extern s32 data_02142814;
extern s32 data_02142824;
extern s32 data_02142838;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_021538b8;
s32 func_020eb1dc(s32, void *);
void func_020ef69c(s32, s32);
void func_020ef6c8(s32, s32);
void func_020ef4f8(s32, s32);
void func_020ef4a4(s32, s32);
s32 func_020a867c(void);
void func_020d9754(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020ef274(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d95e8(s32, void *, u16, s32, s32);
void func_020d97e4(s32, void *, s32, s32);
s32 func_020ee9e0(s32 a, s32 b, s32 c);
s32 func_020eb6cc_usa(s32 a, s32 b, s32 c, s32 d);
void func_020e982c(void *p, s32 a, s32 b);
void func_020e6dbc_usa(void *p, s32 a, s32 b);
void func_020e973c(void *p);
void func_020e9934(void *p);
void func_020e14cc(void);
void func_020e14dc(void);
void func_020e14ec(void);
void func_020e150c(void);
void func_020e151c(void);
void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
void func_020e7c44(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_020eb1dc(arg0, (void *) &data_02142804);
    b = func_020eb1dc(arg0, (void *) &data_02142814);
    c = func_020eb1dc(arg0, (void *) &data_02142824);
    d = func_020eb1dc(arg0, (void *) &data_02142838);
    func_020ef69c(0, a);
    func_020ef6c8(0, b);
    func_020ef4f8(0, c);
    func_020ef4a4(0, d);
    v = func_020a867c();
    s = M2C_FIELD(((Obj *) data_021538b8)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_021538d8)->unk_56;
    func_020d9754(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020d9754(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_020d9754(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_020d9754(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
