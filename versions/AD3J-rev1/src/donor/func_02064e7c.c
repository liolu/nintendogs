/* compiler: 1.2/base */
/* func_02063cf8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef void (*WMCallbackFunc)(void *arg);

typedef struct {
    u8 pad[0x46];
    u16 mp_recvBufSize;
} WMStatus;

typedef struct {
    u32 WM7;
    WMStatus *status;
    u32 pad8;
    u32 *fifo9to7;
    u32 *fifo7to9;
    u16 dmaNo;
    u16 scanOnlyFlag;
    WMCallbackFunc CallbackTable[41];
    WMCallbackFunc indCallback;
    WMCallbackFunc portCallbackTable[16];
    void *portCallbackArgument[16];
} WMArm9Buf;

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
} WMCallback;

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 state;
    u16 reserved;
    void *recvBuf;
} WMStartMPCallback;

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 state;
    u16 port;
    void *recvBuf;
    u16 *data;
    u16 length;
    u16 aid;
    u8 macAddress[6];
    u16 seqNo;
    void *arg;
    u16 myAid;
    u16 connectedAidBitmap;
    u8 ssid[24];
} WMPortRecvCallback;

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
    u8 pad[0xc];
    WMCallbackFunc callback;
} WMPortSendCallback;

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
    u16 state;
    u8 macAddress[6];
    u16 aid;
    u16 reason;
    u8 ssid[24];
} WMStartParentCallback;

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
    u16 state;
    u8 macAddress[6];
    u16 aid;
    u16 reason;
} WMStartConnectCallback;

extern WMArm9Buf *data_0214d528;
extern u16 data_0214d524;
extern WMPortRecvCallback data_0214d568;

extern void func_02080820(const void *addr, u32 size);
extern void func_0208083c(const void *addr, u32 size);
extern s32 func_020654b8(void);
extern void func_02064e60(void);
extern void func_02081288(void);
extern void func_0206e1b8(const void *src, void *dest, u32 size);
extern void func_0206dfd4(const void *src, void *dest, u32 size);
extern void func_0206dfbc(u16 data, void *dest, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206dfbc(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

void func_02064e7c(u32 tag, u32 fifo_buf_adr, BOOL err) {
    WMCallback *callback_p = (WMCallback *) fifo_buf_adr;

    if (err) {
        return;
    }

    func_02080820(data_0214d528->fifo7to9, 256);
    if (!data_0214d528->scanOnlyFlag) {
        func_02080820(data_0214d528->status, 0xa00);
    }
    if ((u32) callback_p != (u32) data_0214d528->fifo7to9) {
        func_02080820(callback_p, 256);
    }

    if (callback_p->apiid >= 41) {
        if (callback_p->apiid == 0x80) {
            if (callback_p->errcode == 19) {
                func_02081288();
            }
            if (data_0214d528->indCallback != NULL) {
                data_0214d528->indCallback(callback_p);
            }
        } else if (callback_p->apiid == 0x82) {
            WMPortRecvCallback *cb_Port = (WMPortRecvCallback *) callback_p;
            if (data_0214d528->portCallbackTable[cb_Port->port] != NULL) {
                cb_Port->arg = data_0214d528->portCallbackArgument[cb_Port->port];
                func_02080820(cb_Port->recvBuf, data_0214d528->status->mp_recvBufSize);
                (data_0214d528->portCallbackTable[cb_Port->port])(cb_Port);
            }
        } else if (callback_p->apiid == 0x81) {
            WMPortSendCallback *cb_Port = (WMPortSendCallback *) callback_p;
            callback_p->apiid           = 15;
            if (cb_Port->callback != NULL) {
                (cb_Port->callback)(cb_Port);
            }
        }
    } else {
        if (callback_p->apiid == 14) {
            WMStartMPCallback *cb_StartMP = (WMStartMPCallback *) callback_p;
            if (cb_StartMP->state == 11 || cb_StartMP->state == 12) {
                if (cb_StartMP->errcode == 0) {
                    func_02080820(cb_StartMP->recvBuf, data_0214d528->status->mp_recvBufSize);
                }
            }
        }

        if (callback_p->apiid == 2 && callback_p->errcode == 0) {
            WMCallbackFunc cb = data_0214d528->CallbackTable[callback_p->apiid];
            (void) func_020654b8();
            if (cb != NULL) {
                cb(callback_p);
            }
            return;
        }

        if (data_0214d528->CallbackTable[callback_p->apiid] != NULL) {
            (data_0214d528->CallbackTable[callback_p->apiid])(callback_p);
            if (!data_0214d524) {
                return;
            }
        }

        if (callback_p->apiid == 8 || callback_p->apiid == 12) {
            u16 state;
            u16 aid;
            u16 myAid;
            u8 *macAddress;
            u8 *ssid;

            if (callback_p->apiid == 8) {
                WMStartParentCallback *cb = (WMStartParentCallback *) callback_p;
                macAddress                = cb->macAddress;
                ssid                      = cb->ssid;
                state                     = cb->state;
                aid                       = cb->aid;
                myAid                     = 0;
            } else if (callback_p->apiid == 12) {
                WMStartConnectCallback *cb = (WMStartConnectCallback *) callback_p;
                aid                        = 0;
                state                      = cb->state;
                myAid                      = cb->aid;
                ssid                       = NULL;
                macAddress                 = cb->macAddress;
            }
            if (state == 7 || state == 9) {
                u16 i;
                data_0214d568.apiid   = 0x82;
                data_0214d568.errcode = 0;
                data_0214d568.state   = state;
                data_0214d568.recvBuf = NULL;
                data_0214d568.data    = NULL;
                data_0214d568.length  = 0;
                data_0214d568.aid     = aid;
                data_0214d568.myAid   = myAid;
                data_0214d568.seqNo   = 0xffff;
                func_0206e1b8(macAddress, data_0214d568.macAddress, 6);
                if (ssid != NULL) {
                    func_0206dfd4(ssid, data_0214d568.ssid, 24);
                } else {
                    MI_CpuClear16(data_0214d568.ssid, 24);
                }
                for (i = 0; i < 16; i++) {
                    data_0214d568.port = i;
                    if (data_0214d528->portCallbackTable[i] != NULL) {
                        data_0214d568.arg = data_0214d528->portCallbackArgument[i];
                        (data_0214d528->portCallbackTable[i])(&data_0214d568);
                    }
                }
            }
        }
    }

    func_02080820(data_0214d528->fifo7to9, 256);
    func_02064e60();
    if ((u32) callback_p != (u32) data_0214d528->fifo7to9) {
        callback_p->apiid |= 0x8000;
        func_0208083c(callback_p, 256);
    }
}
