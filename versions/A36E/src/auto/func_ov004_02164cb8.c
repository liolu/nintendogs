/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri;
s32 func_02028114(void *);
s32 func_02035370(void *, s32);
s32 func_0203539c(void *, s32);
void func_02037050(void *, s32);
void func_02037dd0(void *);
void func_0203900c(void *);
void func_0203e4e8(void *, s32);
void func_020d1430(s32);
s32 func_020d2a74(void);
void func_ov004_02165fd4(void *);
void func_ov004_021684e4(void *);

void func_ov004_02164cb8(void *arg0) {
    s32 t;
    s64 p;
    Tri tmp;

    if (func_0203539c(arg0, 0xA) != 0) {
        t                              = func_02028114(arg0);
        p                              = (s64) t * -0x40 + 0x800;
        *(s32 *) ((u8 *) arg0 + 0x25C) = (s32) (p >> 12);
        *(s32 *) ((u8 *) arg0 + 0x264) = 0 - (*(s32 *) ((u8 *) arg0 + 0x25C) * 0x10);
    }
    *(s32 *) ((u8 *) arg0 + 0x2A0) = *(s32 *) ((u8 *) arg0 + 0x2A0) - *(s32 *) ((u8 *) arg0 + 0x484);
    *(s32 *) ((u8 *) arg0 + 0x26C) = *(s32 *) ((u8 *) arg0 + 0x26C) - *(s32 *) ((u8 *) arg0 + 0x484);
    *(s32 *) ((u8 *) arg0 + 0x3F0) = *(s32 *) ((u8 *) arg0 + 0x3F0) - *(s32 *) ((u8 *) arg0 + 0x484);
    *(s32 *) ((u8 *) arg0 + 0x3FC) = *(s32 *) ((u8 *) arg0 + 0x3FC) - *(s32 *) ((u8 *) arg0 + 0x484);
    *(s32 *) ((u8 *) arg0 + 0x488) = *(s32 *) ((u8 *) arg0 + 0x488) + 1;
    if (func_020d2a74() != 0) {
        func_020d1430(*(s32 *) ((u8 *) arg0 + 0x484));
    }
    tmp                            = *(Tri *) ((u8 *) arg0 + 0x2A0);
    *(Tri *) ((u8 *) arg0 + 0x26C) = tmp;
    *(s32 *) ((u8 *) arg0 + 0x26C) = *(s32 *) ((u8 *) arg0 + 0x26C) + 0x64000;
    func_0203900c(arg0);
    func_02037050(arg0, 0x300);
    func_02037dd0(arg0);
    func_ov004_02165fd4(arg0);
    if (func_02035370(arg0, 0x3E) == 0) {
        return;
    }
    func_ov004_021684e4(arg0);
    func_0203e4e8(arg0, 0x4B8);
}
