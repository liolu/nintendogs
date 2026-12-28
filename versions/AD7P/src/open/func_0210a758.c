#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020fc214(s32, void *, u16, s32, s32);
void func_020fc410(s32, void *, s32, s32);

s32 func_0210f21c(s32, void *);
void func_0211376c(s32, s32);
void func_021137a0(s32, s32);
void func_021135ac(s32, s32);
void func_02113550(s32, s32);
s32 func_020ab7e0(void);
void func_020fc380(s32, s32, s32, u16, u16, s32, s32, u16);
void func_021132fc(s32, s32, s32, s32, s32, s32, s32, s32, s32);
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
void func_0210a758(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_021486a8;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020fc214(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020fc410(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
