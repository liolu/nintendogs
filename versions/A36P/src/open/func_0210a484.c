#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020fbf18(s32, void *, u16, s32, s32);
void func_020fc114(s32, void *, s32, s32);

s32 func_0210e968(s32, void *);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
s32 func_020ab3f0(void);
void func_020fc084(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02112c20(s32, s32, s32, s32, s32, s32, s32, s32, s32);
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
void func_0210a484(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_02147ee8;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020fbf18(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020fc114(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
