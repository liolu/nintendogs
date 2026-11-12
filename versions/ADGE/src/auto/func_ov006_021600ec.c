/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_0214da84;
s32 func_0200c488(s32, s32);
s32 func_01ffdb08(s32);
s32 func_02038060(s32);

s32 func_ov006_021600ec(void) {
    u8 *p;
    s32 v;
    s32 t;

    p = (u8 *) func_0200c488(17, 0);
    v = func_01ffdb08(*(s8 *) (data_0214da84 + 6));
    if (p != 0) {
        if (v != 0) {
            t = func_02038060(v);
            switch (t) {
                case 0:
                    return (s16) * (s32 *) (p + 32);
                case 1:
                    return (s16) * (s32 *) (p + 36);
                case 2:
                    return (s16) * (s32 *) (p + 40);
                default:
                    break;
            }
        }
    }
    return 0;
}
