/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

s32 func_0210ab94(void);
void func_02109550(s32);
void func_020394b8(void *);
void func_0206862c(void *, void *, void *);
void func_020374c0(void *, s32);
s32 func_020356ec(void *);
void func_0202fda8(void *);

typedef struct {
    s32 a, b, c;
} T3;

void func_ov004_0216458c(Obj *arg0) {
    T3 sp0;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_0210ab94() != 0) {
        func_02109550(arg0->unk_484);
    }
    sp0 = *(T3 *) ((u8 *) (u8 *) arg0 + 0x490);
    func_020394b8(arg0);
    func_0206862c((u8 *) (u8 *) arg0 + 0x2A0, &sp0, (u8 *) (u8 *) arg0 + 0x278);
    func_020374c0(arg0, 0x300);
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0202fda8(arg0);
}
