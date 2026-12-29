/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a0];
    s32 unk_2a0;
    u8 unk_2a4[0x170];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

s32 func_020e2e24(void);
void func_020e17e0(s32);
s32 func_020351a0(void *);
void func_020ee334(s32);
void func_0203e2b8(void *, s32);

void func_ov003_02161990(Obj *arg0) {
    s32 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020e2e24() != 0) {
        func_020e17e0(arg0->unk_484);
    }
    if (func_020351a0((u8 *) arg0) == 0) {
        return;
    }
    func_020ee334(1);
    t              = (*data_0214b484 * 0x10DCD) + 1;
    *data_0214b484 = t;
    switch ((u16) ((u32) (t << 0x10) >> 0x1F)) {
        case 0:
            func_0203e2b8((u8 *) arg0, 0x48c);
            return;
        case 1:
            func_0203e2b8((u8 *) arg0, 0x48d);
            return;
    }
}
