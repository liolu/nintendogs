/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov005_02164020;
s32 func_01ffdb08(s16 a);
void func_ov005_0215fd2c(s32 a, s32 b, void *c);
void func_0208142c(void *a, void *b, void *c);
s32 func_02028120(s32 a);

void func_ov005_0215ed64(u8 *arg0) {
    s32 sa[3];
    s32 sb[3];
    s32 t;
    s64 p;

    t = func_01ffdb08(*(s16 *) data_ov005_02164020);
    func_ov005_0215fd2c(t, 0, sa);
    func_ov005_0215fd2c(t, 1, sb);
    func_0208142c(arg0, sa, sb);
    p = (s64) func_02028120(t) * 0xA66;
    p += 0x800;
    *(s32 *) (arg0 + 0x44) = (s32) (p >> 12);
    *(s32 *) (arg0 + 0x54) = *(s16 *) (data_ov005_02164020 + 8);
}
