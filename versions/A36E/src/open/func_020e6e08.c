#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020d95e8(s32, void *, u16, s32, s32);
void func_020d97e4(s32, void *, s32, s32);

s32 func_020eb1dc(s32, void *);
void func_020ef69c(s32, s32);
void func_020ef6c8(s32, s32);
void func_020ef4f8(s32, s32);
void func_020ef4a4(s32, s32);
s32 func_020a867c(void);
void func_020d9754(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020ef274(s32, s32, s32, s32, s32, s32, s32, s32, s32);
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
void func_020e6e08(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_02142620;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020d95e8(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020d97e4(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
