#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x48];
    s32 unk_4c;
} Obj;
void func_020a1f94(void *p, s32 arg);
void func_020a43a0(void *p, s32 a, s32 b);
void func_020a1db8(void *p, s32 a, s32 b);
void func_020a1e88(void *p, s32 a, s32 b);
void func_0200b210(s32 arg0, s32 arg1) {
    Obj *base   = (Obj *) (data_0214a3e4);
    Unk1 *other = (Unk1 *) (data_0214a3ec);
    s32 limit;
    unsigned shift;
    int vol;
    s32 shift2;

    if (arg1 != 0) {
        if (base->unk_00 != 0) {
            func_020a1f94((u8 *) base, 0);
        }
        if (base->unk_4c == 0) {
            func_020a43a0((u8 *) other, 0x30, 8);
            M2C_FIELD((u8 *) base, s32 *, (unsigned short) 0x4C) = 1;
        }
        limit  = 10000;
        vol    = 0x28;
        shift  = 2;
        shift2 = 6;
    } else {
        if (other->unk_00 == 0) {
            if (arg0 > 0) {
                func_020a43a0((u8 *) other, 0x30, 0xA);
            } else if (arg0 < 0) {
                func_020a43a0((u8 *) other, 0x30, 0xB);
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
        func_020a1db8((u8 *) other, 0xFFFF, arg0 >> shift);
        vol = vol + (arg0 >> shift2);
        if (vol > 0x7F) {
            vol = 0x7F;
        }
        func_020a1e88((u8 *) other, vol, 0);
    }
    M2C_FIELD((u8 *) base, s32 *, (u32) 0x50) = 1;
}
