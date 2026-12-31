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

extern Request data_0214cce0;

extern u16 data_0214ccdc;
extern void func_0206d090(void);
extern s32 func_0206d274(s32 channel, s32 side);
extern void func_0206d29c(s32 channel, void (*handler)(s32, u32, s32));
extern void func_02001db4(s32 channel, u32 word, s32 failed);

/* One-time setup: clear the state, wait for the other CPU, hook the channel. */
void func_0200216c(void) {
    if (data_0214ccdc) {
        return;
    }
    data_0214ccdc      = 1;
    data_0214cce0.busy = 0;
    data_0214cce0.done = 0;
    func_0206d090();
    while (!func_0206d274(9, 1)) {
    }
    *(u32 *) 0x027fff90 = 0;
    func_0206d29c(9, func_02001db4);
}
