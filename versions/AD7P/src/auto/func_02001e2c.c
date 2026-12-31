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

extern Request data_0214eee0;

static inline void clear_busy(void) {
    if (data_0214eee0.busy) {
        data_0214eee0.busy = 0;
    }
}

/* Forget the pending callback, then call it. */
static inline void finish(s32 result) {
    DoneFn fn = data_0214eee0.done;
    if (fn) {
        data_0214eee0.done = 0;
        fn(result, data_0214eee0.doneArg);
    }
}

/* Handler for the words received on the channel. */
void func_02001e2c(s32 channel, u32 word, s32 failed) {
    u16 status;
    u16 kind;
    s32 result;

    if (failed) {
        clear_busy();
        finish(6);
    }
    status = word & 0xff;
    kind   = (word & 0x7f00) >> 8;
    switch (status) {
        case 0:
            result = 0;
            break;
        case 1:
            result = 4;
            break;
        case 2:
            result = 2;
            break;
        case 3:
            result = 5;
            break;
        case 4:
            result = 1;
            break;
        default:
            result = 6;
            break;
    }
    if (kind == 0x51) {
        if (data_0214eee0.notify) {
            data_0214eee0.notify(result, data_0214eee0.notifyArg);
        }
        return;
    }
    if (kind == 0x40) {
        if (data_0214eee0.valueOut) {
            *data_0214eee0.valueOut = *(u16 *) 0x027fff94;
        }
    }
    clear_busy();
    finish(result);
}
