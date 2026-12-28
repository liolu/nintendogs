#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020ecc60(s32, void *, u16, s32, s32);
void func_020ece5c(s32, void *, s32, s32);

s32 func_020ff0dc(s32, void *);
void func_0210350c(s32, s32);
void func_02103540(s32, s32);
void func_0210334c(s32, s32);
void func_021032f0(s32, s32);
s32 func_020dc900(void);
void func_020ecdcc(s32, s32, s32, u16, u16, s32, s32, u16);
void func_0210309c(s32, s32, s32, s32, s32, s32, s32, s32, s32);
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
void func_020fac74(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_02144ea4;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020ecc60(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020ece5c(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
