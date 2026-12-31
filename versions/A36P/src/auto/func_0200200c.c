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

extern Request data_0214e6c0;

typedef struct Params {
    u32 kind;
    u32 buffer;
    u32 work;
    u32 size;
    s32 flag;
    DoneFn notify;
    void *notifyArg;
} Params;

extern u32 func_02080b08(void);
extern void func_02080b1c(u32 state);
extern s32 func_02001c98(u32 first, u32 second, u32 third, u32 mode);

/* Check the parameters, take the busy flag and send the start command. */
s32 func_0200200c(Params *params, DoneFn done, void *doneArg) {
    u32 code;
    u8 mode;
    u32 irq_state;

    if (params->buffer & 0x1f) {
        return 2;
    }
    if (params->work & 0x1f) {
        return 2;
    }
    if (params->work == 0) {
        return 2;
    }
    if (params->size < 0x400) {
        return 2;
    }
    switch (params->kind) {
        case 0:
            code = 0;
            break;
        case 1:
            code = 1;
            break;
        case 2:
            code = 2;
            break;
        case 3:
            code = 3;
            break;
        case 4:
            code = 5;
            break;
        case 5:
            code = 7;
            break;
        default:
            return 2;
    }
    mode      = params->flag ? (code | 0x10) & 0xff : code & 0xff;
    irq_state = func_02080b08();
    if (data_0214e6c0.busy) {
        func_02080b1c(irq_state);
        return 1;
    }
    data_0214e6c0.busy = 1;
    func_02080b1c(irq_state);
    data_0214e6c0.done      = done;
    data_0214e6c0.doneArg   = doneArg;
    data_0214e6c0.notify    = params->notify;
    data_0214e6c0.notifyArg = params->notifyArg;
    return func_02001c98(params->buffer, params->work, params->size, mode) ? 0 : 3;
}
