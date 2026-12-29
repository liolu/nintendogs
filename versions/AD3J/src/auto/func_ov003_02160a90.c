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

s32 func_0211cc4c(void);
void func_0211b608(s32);
s32 func_0203eb18(void *);
void func_0200c864(s32);
void func_02047c30(void *, s32);

void func_ov003_02160a90(Obj *arg0) {
    s32 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_0211cc4c() != 0) {
        func_0211b608(arg0->unk_484);
    }
    if (func_0203eb18((u8 *) arg0) == 0) {
        return;
    }
    func_0200c864(1);
    t              = (*data_0214a674 * 0x10DCD) + 1;
    *data_0214a674 = t;
    switch ((u16) ((u32) (t << 0x10) >> 0x1F)) {
        case 0:
            func_02047c30((u8 *) arg0, 0x48c);
            return;
        case 1:
            func_02047c30((u8 *) arg0, 0x48d);
            return;
    }
}
