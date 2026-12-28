#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020fcfd0(s32, void *, u16, s32, s32);
void func_020fd1cc(s32, void *, s32, s32);

s32 func_021111c0(s32, void *);
void func_021155b4(s32, s32);
void func_021155e8(s32, s32);
void func_021153f4(s32, s32);
void func_02115398(s32, s32);
s32 func_020ac5b4(void);
void func_020fd13c(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02115144(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0211486c(s32 a, s32 b, s32 c);
s32 func_020eb6cc_usa(s32 a, s32 b, s32 c, s32 d);
void func_020e64cc_usa(void *p, s32 a, s32 b);
void func_020e6dbc_usa(void *p, s32 a, s32 b);
void func_020e63dc_usa(void *p);
void func_020e65dc_usa(void *p);
void func_02105204(void);
void func_02105214(void);
void func_02105224(void);
void func_02105244(void);
void func_02105254(void);
void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
void func_0210b1ac(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_0214a144;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020fcfd0(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020fd1cc(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
