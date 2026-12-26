#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x48];
    s32 unk_4c;
} Obj;
extern u8 data_02154350[];
extern u8 data_02154358[];
void func_02070f88(void *p, s32 arg);
void func_02073328(void *p, s32 a, s32 b);
void func_02070dac(void *p, s32 a, s32 b);
void func_02070e7c(void *p, s32 a, s32 b);
void func_0208c3e0(s32 arg0, s32 arg1) {
    Obj *base  = (Obj *) (data_02154350);
    Unk1 *other = (Unk1 *) (data_02154358);
    s32 limit;
    unsigned shift;
    int vol;
    s32 shift2;

    if (arg1 != 0) {
        if (base->unk_00 != 0) {
            func_02070f88((u8 *) base, 0);
        }
        if (base->unk_4c == 0) {
            func_02073328((u8 *) other, 0x30, 8);
            M2C_FIELD((u8 *) base, s32 *, (unsigned short) 0x4C) = 1;
        }
        limit  = 10000;
        vol    = 0x28;
        shift  = 2;
        shift2 = 6;
    } else {
        if (other->unk_00 == 0) {
            if (arg0 > 0) {
                func_02073328((u8 *) other, 0x30, 0xA);
            } else if (arg0 < 0) {
                func_02073328((u8 *) other, 0x30, 0xB);
            }
        }
        limit  = 10000;
        vol    = 0xA;
        shift  = 3;
        shift2 = 6;
    }
    if (other->unk_00 != 0) {
        if (0 > arg0) {
            arg0 = -arg0;
        }
        if (arg0 > limit) {
            arg0 = limit;
        }
        func_02070dac((u8 *) other, 0xFFFF, arg0 >> shift);
        vol = vol + (arg0 >> shift2);
        if (vol > 0x7F) {
            vol = 0x7F;
        }
        func_02070e7c((u8 *) other, vol, 0);
    }
    M2C_FIELD((u8 *) base, s32 *, (u32) 0x50) = 1;
}
