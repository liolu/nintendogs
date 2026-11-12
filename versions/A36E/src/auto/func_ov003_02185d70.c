/* compiler: 1.2/sp2p3 */
#include "m2c.h"

struct w3 {
    s32 a;
    s32 b;
    s32 c;
};

extern s32 data_0214b900;
extern s32 data_0214ecd8[];
extern void *data_021538d8;

void func_020a82c4(s32, void *, void *);
void func_02067890(void *, void *, void *);
void func_01ff832c(s32, void *, void *, void *);
s32 func_0206784c(void *, void *);
void func_ov003_02186a80(u8 *, s32, s32, void *, s32, s32);

void func_ov003_02185d70(u8 *arg0) {
    s32 a[3];
    s32 b[3];
    s32 c[3];
    s32 r;

    a[0] = *(s32 *) ((u8 *) data_0214ecd8 + 0x4C);
    a[1] = *(s32 *) ((u8 *) data_0214ecd8 + 0x58);
    a[2] = *(s32 *) ((u8 *) data_0214ecd8 + 0x64);
    func_020a82c4(data_0214b900, b, arg0 + 0x2C4);
    func_02067890(b, arg0 + 0x2C4, b);
    *(struct w3 *) c = *(struct w3 *) (*(u8 **) ((u8 *) data_021538d8 + 0x1C) + 0x30);
    func_01ff832c(0x3000, b, c, arg0 + 0x3B4);
    *(s32 *) (arg0 + 0x3B8) += 0xA000;
    r = func_0206784c(b, a);
    if (r > 0) {
        *(u16 *) (arg0 + 0x100 + 0x2E) = 0x1000;
    } else {
        *(u16 *) (arg0 + 0x100 + 0x2E) = 0xF000;
    }
    func_ov003_02186a80(arg0, 3, 0x1F, arg0 + 0x348, 0x14D2, 2);
}
