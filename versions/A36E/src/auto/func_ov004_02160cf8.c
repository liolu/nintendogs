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
    u32 a;
    u32 b;
    u32 c;
} Tri;
s32 func_020d2a74(void);
void func_020d1430(s32);
s32 func_02035370(void *, s32);
s32 func_02035344(void *, s32);
void func_0202af84(void *, void *);
s32 func_0203527c(void *);
void func_0203e4ac(void *, s32, s32);
void func_0202f938(void *);

void func_ov004_02160cf8(Obj *arg0) {
    Tri tmp;
    u16 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020d2a74() != 0) {
        func_020d1430(arg0->unk_484);
    }
    tmp = *(Tri *) ((u8 *) (u8 *) arg0 + 0x490);
    if (func_02035370(arg0, 0xC) != 0) {
        if (func_02035344(arg0, 0x12) != 0) {
            s32 n          = *data_0214b904 * 0x10DCD + 1;
            *data_0214b904 = n;
            t              = (u16) n;
            if ((u16) (((u32) t * 0xB4) >> 0x10) == 0) {
                func_0202af84(arg0, &tmp);
                return;
            }
        }
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    func_0203e4ac(arg0, 0, 0x138);
    func_0202f938(arg0);
}
