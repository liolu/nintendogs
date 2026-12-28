/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a0];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

s32 func_02030814(u8 *, s32);
void func_020344a8(u8 *, s32);
s32 func_020f62c8(void);
void func_020f4c84(s32);
s32 func_02030840(u8 *, s32);
void func_02026390(u8 *, Triple *);
s32 func_0203074c(u8 *);
void func_0203999c(u8 *, s32, s32);
void func_0202ae08(u8 *);

void func_ov004_02167d4c(Obj *arg0) {
    Triple tmp;
    s32 *p;
    s32 nv;
    u16 t;
    u32 q;

    if (func_02030814((u8 *) arg0, 0x16)) {
        func_020344a8((u8 *) arg0, 0xff40);
    }
    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f62c8()) {
        func_020f4c84(arg0->unk_484);
    }
    tmp = *(Triple *) ((u8 *) arg0 + 0x490);
    if (func_02030840((u8 *) arg0, 0xc)) {
        if (func_02030814((u8 *) arg0, 0x12)) {
            p  = data_02151e84;
            nv = *p * 0x10dcd + 1;
            t  = (u16) nv;
            q  = ((u32) t * 0xb4) >> 16;
            *p = nv;
            if ((u16) q == 0) {
                func_02026390((u8 *) arg0, &tmp);
                return;
            }
        }
    }
    if (func_0203074c((u8 *) arg0) == 0) {
        return;
    }
    func_0203999c((u8 *) arg0, 0, 0x138);
    func_0202ae08((u8 *) arg0);
}
