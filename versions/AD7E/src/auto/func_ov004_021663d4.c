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

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T12;

s32 func_02028194();

void func_020250fc(void *, s32, s32, s32);
void func_02024db0(void *, s32, s32, s32);
s32 func_0210ab94(void);
void func_02109550(s32);
void func_ov004_02169e54(void *);
s32 func_020356ec(void *);
void func_0203e978(void *, s16);

void func_ov004_021663d4(Obj *arg0) {
    s64 pq;
    s32 ret;
    s32 val;
    s32 ret2;

    ret = func_02028194();
    pq  = (s64) ret * 0x9d + 0x800;
    val = (s32) (pq >> 12);
    func_020250fc((u8 *) arg0, 0xe, 0x28, val);
    ret2 = func_02028194((u8 *) arg0);
    pq   = (s64) ret2 * -0x44 + 0x800;
    val  = (s32) (pq >> 12);
    func_02024db0((u8 *) arg0, 0x11, 0x23, -val);
    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_0210ab94() != 0) {
        func_02109550(arg0->unk_484);
    }
    func_ov004_02169e54((u8 *) arg0);
    if (func_020356ec((u8 *) arg0) == 0) {
        return;
    }
    func_0203e978((u8 *) arg0, 0x484);
}
