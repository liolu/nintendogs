/* compiler: 1.2/base */
/* func_ov028_0215dbe4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov028_0215d414(void);
extern void func_020d5d34(void);
extern u32 func_020d6d10(void);
extern void func_020d6788(u32 a, u8 *b);

void func_ov028_0215da44(void) {
    u32 uVar2;
    u8 auStack_8[4];

    if (*(u32 *) (*(u8 **) &data_ov028_0215ddf0 + (0x28)) != 0) {
        *(u32 *) (*(u8 **) &data_ov028_0215ddf0 + (0x28)) = 0;
        *(u16 *) (*(u8 **) &data_ov028_0215ddf0 + (0x24)) = 0;
        *(u16 *) (*(u8 **) &data_ov028_0215ddf0 + (0x26)) = 0;
    }
    switch (*(u32 *) (*(u8 **) &data_ov028_0215ddf0 + (0x1c))) {
        case 0:
        case 1:
            goto tail;
        case 2:
            goto second;
        case 3:
            func_020d5d34();
            uVar2 = func_020d6d10();
            switch (uVar2) {
                case 0:
                case 1:
                case 2:
                case 3:
                    goto tail;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                    break;
                default:
                    goto tail;
            }
            *(u32 *) (*(u8 **) &data_ov028_0215ddf0 + (0x1c)) = 3;
            *(u32 *) (*(u8 **) &data_ov028_0215ddf0 + (0x20)) = 1;
            if (*(s16 *) (*(u8 **) &data_ov028_0215ddf0 + (0x2c)) == 0) {
                *(u16 *) (*(u8 **) &data_ov028_0215ddf0 + (0x2c)) = 1;
            }
            goto tail;
        default:
            goto tail;
    }
second:
    func_020d5d34();
    uVar2 = func_020d6d10();
    switch (uVar2) {
        case 0:
        case 1:
        case 2:
        case 3:
            goto tail;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            break;
        default:
            goto tail;
    }
    *(u32 *) (*(u8 **) &data_ov028_0215ddf0 + (0x1c)) = 3;
    *(u32 *) (*(u8 **) &data_ov028_0215ddf0 + (0x20)) = 1;
    if (*(s16 *) (*(u8 **) &data_ov028_0215ddf0 + (0x2c)) == 0) {
        *(u16 *) (*(u8 **) &data_ov028_0215ddf0 + (0x2c)) = 1;
    }
tail:
    if (*(int *) (*(u8 **) &data_ov028_0215ddf0 + (0x1c)) != 1) {
        return;
    }
    *(u32 *) (*(u8 **) &data_ov028_0215ddf0 + (0x1c)) = 0;
    func_020d6788((u32) func_ov028_0215d414, auStack_8);
}
