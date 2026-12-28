#include "m2c.h"
extern void *data_0214b904;
extern void *data_021538c0;
extern s32 data_02138068;
extern s32 data_0214b900;
void func_02041d98(s32 arg0);
void func_0203e4f0(void *arg0);
void func_0208963c(void);
void func_02043aa8(void);
typedef struct {
    u8 unk_00[0x54];
    void *arr[3];
} Unk41de0;
void func_02041ce0(void) {
    s8 i;
    void *q;

    for (i = 0; i < 3; i++) {
        if (i < 0 || i >= 3) {
            q = 0;
        } else {
            q = ((Unk41de0 *) data_0214b904)->arr[i];
        }
        func_02041d98(i);
        if (q != 0) {
            func_0203e4f0(q);
        }
    }
    func_0208963c();
    func_02043aa8();
    if (*(u16 *) data_021538c0 == 0) {
        data_02138068 = 0;
    }
    data_0214b900 = 0;
    data_0214b904 = 0;
}
/* probe */
