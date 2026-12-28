#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020d8a38(s32, void *, u16, s32, s32);
void func_020d8c34(s32, void *, s32, s32);

s32 func_020eb9b4(s32, void *);
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
s32 func_020c85ec(void);
void func_020d8ba4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020efa94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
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
void func_020e6ef0(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_02145634;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020d8a38(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020d8c34(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
