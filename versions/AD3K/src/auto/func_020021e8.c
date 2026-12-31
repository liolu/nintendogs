/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef void (*DoneFn)(s32 result, void *arg);

typedef struct Request {
    s32 busy;
    DoneFn done;
    void *doneArg;
    s32 unk_0c;
    DoneFn notify;
    void *notifyArg;
    u16 *valueOut;
} Request;

extern Request data_02151e00;

extern u16 data_02151dfc;
extern void func_020684ac(void);
extern s32 func_02068690(s32 channel, s32 side);
extern void func_020686b8(s32 channel, void (*handler)(s32, u32, s32));
extern void func_02001e30(s32 channel, u32 word, s32 failed);

/* One-time setup: clear the state, wait for the other CPU, hook the channel. */
void func_020021e8(void) {
    if (data_02151dfc) {
        return;
    }
    data_02151dfc      = 1;
    data_02151e00.busy = 0;
    data_02151e00.done = 0;
    func_020684ac();
    while (!func_02068690(9, 1)) {
    }
    *(u32 *) 0x027fff90 = 0;
    func_020686b8(9, func_02001e30);
}
