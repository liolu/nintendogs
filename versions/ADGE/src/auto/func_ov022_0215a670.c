#include "m2c.h"

void func_020c9ad4(void *, u32);
extern u8 data_0214d5fc;

void func_ov022_0215a670(void *arg0) {
    u32 var_r1;

    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc + 2) & 0x40) != 0) {
        *(u16 *) ((u8 *) arg0 + 0x80) = (u16) (*(u16 *) ((u8 *) arg0 + 0x80) + 0x100);
        if (*(u16 *) ((u8 *) arg0 + 0x80) == 0x4000) {
            *(u16 *) ((u8 *) arg0 + 0x80) = 0x3F00U;
        }
    }
    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc + 2) & 0x80) != 0) {
        *(u16 *) ((u8 *) arg0 + 0x80) = (u16) (*(u16 *) ((u8 *) arg0 + 0x80) - 0x100);
        if (*(u16 *) ((u8 *) arg0 + 0x80) == 0xC000) {
            *(u16 *) ((u8 *) arg0 + 0x80) = 0xC100U;
        }
    }
    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc + 2) & 0x20) != 0) {
        *(u16 *) ((u8 *) arg0 + 0x82) = (u16) (*(u16 *) ((u8 *) arg0 + 0x82) - 0x200);
    }
    var_r1 = (u16) (*(u16 *) ((u8 *) &data_0214d5fc + 2) & 0x10);
    if (var_r1 != 0) {
        var_r1                        = *(u16 *) ((u8 *) arg0 + 0x82) + 0x200;
        *(u16 *) ((u8 *) arg0 + 0x82) = var_r1;
    }
    func_020c9ad4(arg0, var_r1);
}
