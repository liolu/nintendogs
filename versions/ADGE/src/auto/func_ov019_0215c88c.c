/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov019_0215ad48(s16);
void func_ov019_0215aac8(s32, s32 *);
void func_0206810c(s32 *, s32 *, s32 *);
void func_01ff89d0(s32 *);
s32 func_ov019_0215ab40(s32);
void func_01ff8058(void *, void *, void *);
void func_02068270(void *, void *, void *);

void func_ov019_0215c88c(void *arg0) {
    s32 s[12];
    u8 *obj;
    s32 r4;
    s32 d6;
    u8 *p;
    u8 *q;

    obj = (u8 *) arg0;
    r4  = func_ov019_0215ad48(*(s16 *) (obj + 0x2C));
    if (r4 == 0) {
        return;
    }
    func_ov019_0215aac8(r4, s);
    d6    = s[2] - *(s32 *) (obj + 0x44);
    s[9]  = s[0] - *(s32 *) (obj + 0x3C);
    s[10] = 0;
    s[11] = d6;
    s[6]  = 0;
    s[7]  = 0x1000;
    s[8]  = 0;
    func_0206810c(&s[6], &s[9], &s[3]);
    func_01ff89d0(&s[3]);
    func_01ff89d0(&s[9]);
    *(s32 *) (obj + 0x48) = s[3];
    *(s32 *) (obj + 0x4C) = s[4];
    *(s32 *) (obj + 0x50) = s[5];
    *(s32 *) (obj + 0x54) = s[6];
    *(s32 *) (obj + 0x58) = s[7];
    *(s32 *) (obj + 0x5C) = s[8];
    *(s32 *) (obj + 0x60) = s[9];
    *(s32 *) (obj + 0x64) = s[10];
    *(s32 *) (obj + 0x68) = s[11];
    if (func_ov019_0215ab40(r4) != 0) {
        return;
    }
    p                   = *(u8 **) (obj + 0xAC);
    *(s32 *) (p + 0x18) = 0;
    q                   = p + 0x18;
    *(s32 *) (q + 4)    = 0x1800;
    *(s32 *) (q + 8)    = 0;
    p                   = *(u8 **) (obj + 0xAC);
    *(s32 *) (p + 0x24) = -0x600;
    q                   = p + 0x24;
    *(s32 *) (q + 4)    = 0x1800;
    *(s32 *) (q + 8)    = 0;
    p                   = *(u8 **) (obj + 0xAC);
    *(s32 *) (p + 0x30) = 0x600;
    q                   = p + 0x30;
    *(s32 *) (q + 4)    = 0x1800;
    *(s32 *) (q + 8)    = 0;
    p                   = *(u8 **) (obj + 0xAC) + 0x18;
    func_01ff8058(p, obj + 0x48, p);
    p = *(u8 **) (obj + 0xAC) + 0x24;
    func_01ff8058(p, obj + 0x48, p);
    p = *(u8 **) (obj + 0xAC) + 0x30;
    func_01ff8058(p, obj + 0x48, p);
    p = *(u8 **) (obj + 0xAC) + 0x18;
    func_02068270(obj + 0x3C, p, p);
    p = *(u8 **) (obj + 0xAC) + 0x24;
    func_02068270(obj + 0x3C, p, p);
    p = *(u8 **) (obj + 0xAC) + 0x30;
    func_02068270(obj + 0x3C, p, p);
    *(s16 *) (obj + 0x1E) = 1;
}
