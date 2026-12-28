/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028194(void *);

s32 func_ov003_02199ff0(void *arg0, s32 arg1) {
    s32 v;
    s64 p;
    u64 s;
    s32 t;

    v = func_02028194(arg0);
    p = (s64) v * 0xa028;
    s = (u64) p + 0x800;
    t = (s32) (s >> 12);
    if (arg1 > t) {
        return 0;
    }
    v = func_02028194(arg0);
    p = (s64) v * 0x9826;
    s = (u64) p + 0x800;
    t = (s32) (s >> 12);
    if (arg1 > t) {
        return 1;
    }
    v = func_02028194(arg0);
    p = (s64) v * 0x8020;
    s = (u64) p + 0x800;
    t = (s32) (s >> 12);
    if (arg1 > t) {
        return 2;
    }
    v = func_02028194(arg0);
    p = (s64) v * 0x681a;
    s = (u64) p + 0x800;
    t = (s32) (s >> 12);
    if (arg1 > t) {
        return 3;
    }
    v = func_02028194(arg0);
    p = (s64) v * 0x4812;
    s = (u64) p + 0x800;
    t = (s32) (s >> 12);
    if (arg1 > t) {
        return 4;
    }
    v = func_02028194(arg0);
    p = (s64) v * 0x1338;
    s = (u64) p + 0x800;
    t = (s32) (s >> 12);
    if (arg1 > t) {
        return 5;
    }
    return 6;
}
