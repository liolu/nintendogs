#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020fbf74(s32, void *, u16, s32, s32);
void func_020fc170(s32, void *, s32, s32);

s32 func_0210e9b4(s32, void *);
void func_02112f60(s32, s32);
void func_02112f94(s32, s32);
void func_02112da0(s32, s32);
void func_02112d44(s32, s32);
s32 func_020ab560(void);
void func_020fc0e0(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02112af0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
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
void func_0210a4cc(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_02147e14;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020fbf74(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020fc170(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
