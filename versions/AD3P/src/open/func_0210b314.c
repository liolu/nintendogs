#include "m2c.h"

#include "globals.h"

extern s32 data_02147ff8;
extern s32 data_02148008;
extern s32 data_02148018;
extern s32 data_0214802c;

typedef struct {
    u8 unk_00[0x56];
    u16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
extern void *data_02159288;
s32 func_0210e9b4(s32, void *);
void func_02112f60(s32, s32);
void func_02112f94(s32, s32);
void func_02112da0(s32, s32);
void func_02112d44(s32, s32);
s32 func_020ab560(void);
void func_020fc0e0(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02112af0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020fbf74(s32, void *, u16, s32, s32);
void func_020fc170(s32, void *, s32, s32);
s32 func_021121f0(s32 a, s32 b, s32 c);
s32 func_02112328(s32 a, s32 b, s32 c, s32 d);
void func_0210cfbc(void *p, s32 a, s32 b);
void func_0210d8ac(void *p, s32 a, s32 b);
void func_0210cecc(void *p);
void func_0210d0cc(void *p);
void func_02104514(void);
void func_02104524(void);
void func_02104534(void);
void func_02104554(void);
void func_02104564(void);
void func_02112848(s32 a, s32 b, s32 c, s32 d);
void func_0210b314(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 v;
    u16 t;
    s16 s;

    a = func_0210e9b4(arg0, (void *) &data_02147ff8);
    b = func_0210e9b4(arg0, (void *) &data_02148008);
    c = func_0210e9b4(arg0, (void *) &data_02148018);
    d = func_0210e9b4(arg0, (void *) &data_0214802c);
    func_02112f60(0, a);
    func_02112f94(0, b);
    func_02112da0(0, c);
    func_02112d44(0, d);
    v = func_020ab560();
    s = M2C_FIELD(((Obj *) data_02159288)->unk_04, s16 *, 2);
    t = ((Unk1 *) data_021592a8)->unk_56;
    func_020fc0e0(arg1 + 4, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020fc0e0(arg1 + 0x2C, 0, 0xa, 0x1B, 2, (u16) (v >> 12), 0, 0);
    func_020fc0e0(arg1 + 0x54, 0, 0xa, 0x20, 2, (u16) ((s + 0x3B) / 60), 1, 0);
    func_020fc0e0(arg1 + 0x7C, 0, 0xa, 0x23, 3, t, 1, 0);
}
