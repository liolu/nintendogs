#include "m2c.h"

#include "globals.h"

extern s32 data_02145088;
extern s32 data_02145098;
extern s32 data_021450a8;
extern s32 data_021450bc;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_02159e74;
s32 func_020ff0dc(s32, void *);
void func_0210350c(s32, s32);
void func_02103540(s32, s32);
void func_0210334c(s32, s32);
void func_021032f0(s32, s32);
s32 func_020dc900(void);
void func_020ecdcc(s32, s32, s32, u16, u16, s32, s32, u16);
void func_0210309c(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020ecc60(s32, void *, u16, s32, s32);
void func_020ece5c(s32, void *, s32, s32);
s32 func_021027bc(s32 a, s32 b, s32 c);
s32 func_021028e4(s32 a, s32 b, s32 c, s32 d);
void func_020fd6e4(void *p, s32 a, s32 b);
void func_020fdfd4(void *p, s32 a, s32 b);
void func_020fd5f4(void *p);
void func_020fd7f4(void *p);
void func_020f4e40(void);
void func_020f4e50(void);
void func_020f4e60(void);
void func_020f4e80(void);
void func_020f4e90(void);
void func_02102df4(s32 a, s32 b, s32 c, s32 d);
void func_020fbab8(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_020ff0dc(arg0, (void *) &data_02145088);
    b = func_020ff0dc(arg0, (void *) &data_02145098);
    c = func_020ff0dc(arg0, (void *) &data_021450a8);
    d = func_020ff0dc(arg0, (void *) &data_021450bc);
    func_0210350c(0, a);
    func_02103540(0, b);
    func_0210334c(0, c);
    func_021032f0(0, d);
    v = func_020dc900();
    s = M2C_FIELD(((Obj *) data_02159e74)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_02159e94)->unk_56;
    func_020ecdcc(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020ecdcc(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_020ecdcc(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_020ecdcc(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
