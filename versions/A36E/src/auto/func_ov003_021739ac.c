/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0214b900;
extern s32 *data_0214b904;
extern u8 data_0214ecd8[];

void func_02039028(void *);
void func_020a82fc(s32, void *);
void func_01ff832c(s32, void *, void *, void *);
void func_ov003_02175b60(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_021739ac(u8 *arg0) {
    s32 buf[3];
    s32 buf2[6];
    s32 var;
    s32 t;

    func_02039028(arg0);
    func_020a82fc(data_0214b900, arg0 + 0x3B4);
    buf[0] = *(s32 *) (data_0214ecd8 + 0x4C);
    buf[1] = *(s32 *) (data_0214ecd8 + 0x58);
    buf[2] = *(s32 *) (data_0214ecd8 + 0x64);
    func_01ff832c(0x1000, buf, arg0 + 0x3B4, arg0 + 0x278);
    var = 0;
    if ((u32) * (u16 *) (arg0 + 0xFC) > 0xC8U) {
        t              = (*data_0214b904 * 0x10DCD) + 1;
        *data_0214b904 = t;
        if ((u16) ((u32) ((u16) t * 0x64) >> 0x10) == 0) {
            var = 1;
        }
    }
    func_ov003_02175b60(arg0, 0, 0x1FF, 1, 1, 1, 1, var, 0x30, 0, 1, 1);
}
