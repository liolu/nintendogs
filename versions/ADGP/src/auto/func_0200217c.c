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

extern Request data_0214e5e0;

extern u16 data_0214e5dc;
extern void func_0206d478(void);
extern s32 func_0206d65c(s32 channel, s32 side);
extern void func_0206d684(s32 channel, void (*handler)(s32, u32, s32));
extern void func_02001dc4(s32 channel, u32 word, s32 failed);

/* One-time setup: clear the state, wait for the other CPU, hook the channel. */
void func_0200217c(void) {
    if (data_0214e5dc) {
        return;
    }
    data_0214e5dc      = 1;
    data_0214e5e0.busy = 0;
    data_0214e5e0.done = 0;
    func_0206d478();
    while (!func_0206d65c(9, 1)) {
    }
    *(u32 *) 0x027fff90 = 0;
    func_0206d684(9, func_02001dc4);
}
