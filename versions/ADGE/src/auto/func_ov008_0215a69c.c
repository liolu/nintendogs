#include "m2c.h"

extern u8 data_0214d5fc[];
void func_020c9ad4(void *, s32);

void func_ov008_0215a69c(void *arg0) {
    s32 r;

    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0x40) != 0) {
        *(u16 *) ((u8 *) arg0 + 0x80) = (u16) (*(u16 *) ((u8 *) arg0 + 0x80) + 0x100);
        if (*(u16 *) ((u8 *) arg0 + 0x80) == 0x4000) {
            *(u16 *) ((u8 *) arg0 + 0x80) = 0x3F00;
        }
    }
    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0x80) != 0) {
        *(u16 *) ((u8 *) arg0 + 0x80) = (u16) (*(u16 *) ((u8 *) arg0 + 0x80) - 0x100);
        if (*(u16 *) ((u8 *) arg0 + 0x80) == 0xC000) {
            *(u16 *) ((u8 *) arg0 + 0x80) = 0xC100;
        }
    }
    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0x20) != 0) {
        *(u16 *) ((u8 *) arg0 + 0x82) = (u16) (*(u16 *) ((u8 *) arg0 + 0x82) - 0x200);
    }
    r = (u16) (*(u16 *) (data_0214d5fc + 2) & 0x10);
    if (r != 0) {
        r                             = *(u16 *) ((u8 *) arg0 + 0x82) + 0x200;
        *(u16 *) ((u8 *) arg0 + 0x82) = r;
    }
    func_020c9ad4(arg0, r);
}
