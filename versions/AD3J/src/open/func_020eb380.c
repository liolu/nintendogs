#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020ddf50(s32, void *, u16, s32, s32);
void func_020de14c(s32, void *, s32, s32);

s32 func_020ef630(s32, void *);
void func_020f3964(s32, s32);
void func_020f3998(s32, s32);
void func_020f37a8(s32, s32);
void func_020f374c(s32, s32);
s32 func_020ce0a4(void);
void func_020de0bc(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020f3514(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020f2c50(s32 a, s32 b, s32 c);
s32 func_020f2d74(s32 a, s32 b, s32 c, s32 d);
void func_020edc94(void *p, s32 a, s32 b);
void func_020ee574(void *p, s32 a, s32 b);
void func_020edba4(void *p);
void func_020edda0(void *p);
void func_020e5e04(void);
void func_020e5e14(void);
void func_020e5e24(void);
void func_020e5e44(void);
void func_020e5e54(void);
void func_020f3278(s32 a, s32 b, s32 c, s32 d);
void func_020eb380(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_0213e818;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020ddf50(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020de14c(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
