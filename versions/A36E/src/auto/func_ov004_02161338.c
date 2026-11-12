/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

s32 func_02035344(u8 *, s32);
void func_02038fb8(u8 *, s32);
s32 func_020d2a74(void);
void func_020d1430(s32);
s32 func_02035370(u8 *, s32);
void func_0202af84(u8 *, Triple *);
s32 func_0203527c(u8 *);
void func_0203e4ac(u8 *, s32, s32);
void func_0202f938(u8 *);
extern s32 *data_0214b904;

void func_ov004_02161338(u8 *arg0) {
    Triple tmp;
    s32 *p;
    s32 nv;
    u16 t;
    u32 q;

    if (func_02035344(arg0, 0x12)) {
        func_02038fb8(arg0, 0xff00);
    }
    *(s32 *) (arg0 + 0x484) = 0;
    *(s32 *) (arg0 + 0x2a0) = *(s32 *) (arg0 + 0x2a0) - *(s32 *) (arg0 + 0x484);
    *(s32 *) (arg0 + 0x3f0) = *(s32 *) (arg0 + 0x3f0) - *(s32 *) (arg0 + 0x484);
    *(s32 *) (arg0 + 0x3fc) = *(s32 *) (arg0 + 0x3fc) - *(s32 *) (arg0 + 0x484);
    *(s32 *) (arg0 + 0x488) = *(s32 *) (arg0 + 0x488) + 1;
    if (func_020d2a74()) {
        func_020d1430(*(s32 *) (arg0 + 0x484));
    }
    tmp = *(Triple *) (arg0 + 0x490);
    if (func_02035370(arg0, 0xc)) {
        if (func_02035344(arg0, 0x12)) {
            p  = data_0214b904;
            nv = *p * 0x10dcd + 1;
            t  = (u16) nv;
            q  = ((u32) t * 0xb4) >> 16;
            *p = nv;
            if ((u16) q == 0) {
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
