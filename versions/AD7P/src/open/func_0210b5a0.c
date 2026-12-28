#include "m2c.h"

#include "globals.h"

extern s32 data_0214888c;
extern s32 data_0214889c;
extern s32 data_021488ac;
extern s32 data_021488c0;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_02159b0c;
s32 func_0210f21c(s32, void *);
void func_0211376c(s32, s32);
void func_021137a0(s32, s32);
void func_021135ac(s32, s32);
void func_02113550(s32, s32);
s32 func_020ab7e0(void);
void func_020fc380(s32, s32, s32, u16, u16, s32, s32, u16);
void func_021132fc(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020fc214(s32, void *, u16, s32, s32);
void func_020fc410(s32, void *, s32, s32);
s32 func_02112a24(s32 a, s32 b, s32 c);
s32 func_02112b5c(s32 a, s32 b, s32 c, s32 d);
void func_0210d788(void *p, s32 a, s32 b);
void func_0210e028(void *p, s32 a, s32 b);
void func_0210d604(void *p);
void func_0210d8a4(void *p);
void func_02104798(void);
void func_021047a8(void);
void func_021047b8(void);
void func_021047d8(void);
void func_021047e8(void);
void func_02113084(s32 a, s32 b, s32 c, s32 d);
void func_0210b5a0(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_0210f21c(arg0, (void *) &data_0214888c);
    b = func_0210f21c(arg0, (void *) &data_0214889c);
    c = func_0210f21c(arg0, (void *) &data_021488ac);
    d = func_0210f21c(arg0, (void *) &data_021488c0);
    func_0211376c(0, a);
    func_021137a0(0, b);
    func_021135ac(0, c);
    func_02113550(0, d);
    v = func_020ab7e0();
    s = M2C_FIELD(((Obj *) data_02159b0c)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_02159b2c)->unk_56;
    func_020fc380(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020fc380(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_020fc380(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_020fc380(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
