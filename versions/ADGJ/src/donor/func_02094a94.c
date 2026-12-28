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

extern WMArm9Buf *data_0214f2c8;
extern u16 data_0214f2c4;
extern WMPortRecvCallback data_0214f308;

extern void func_020b0494(const void *addr, u32 size);
extern void func_020b04b0(const void *addr, u32 size);
extern s32 func_020950d0(void);
extern void func_02094a78(void);
extern void func_020b0efc(void);
extern void func_0209ddd0(const void *src, void *dest, u32 size);
extern void func_0209dbec(const void *src, void *dest, u32 size);
extern void func_0209dbd4(u16 data, void *dest, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0209dbd4(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

void func_02094a94(u32 tag, u32 fifo_buf_adr, BOOL err) {
    WMCallback *callback_p = (WMCallback *) fifo_buf_adr;

    if (err) {
        return;
    }

    func_020b0494(data_0214f2c8->fifo7to9, 256);
    if (!data_0214f2c8->scanOnlyFlag) {
        func_020b0494(data_0214f2c8->status, 0xa00);
    }
    if ((u32) callback_p != (u32) data_0214f2c8->fifo7to9) {
        func_020b0494(callback_p, 256);
    }

    if (callback_p->apiid >= 41) {
        if (callback_p->apiid == 0x80) {
            if (callback_p->errcode == 19) {
                func_020b0efc();
            }
            if (data_0214f2c8->indCallback != NULL) {
                data_0214f2c8->indCallback(callback_p);
            }
        } else if (callback_p->apiid == 0x82) {
            WMPortRecvCallback *cb_Port = (WMPortRecvCallback *) callback_p;
            if (data_0214f2c8->portCallbackTable[cb_Port->port] != NULL) {
                cb_Port->arg = data_0214f2c8->portCallbackArgument[cb_Port->port];
                func_020b0494(cb_Port->recvBuf, data_0214f2c8->status->mp_recvBufSize);
                (data_0214f2c8->portCallbackTable[cb_Port->port])(cb_Port);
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
                    func_020b0494(cb_StartMP->recvBuf, data_0214f2c8->status->mp_recvBufSize);
                }
            }
        }

        if (callback_p->apiid == 2 && callback_p->errcode == 0) {
            WMCallbackFunc cb = data_0214f2c8->CallbackTable[callback_p->apiid];
            (void) func_020950d0();
            if (cb != NULL) {
                cb(callback_p);
            }
            return;
        }

        if (data_0214f2c8->CallbackTable[callback_p->apiid] != NULL) {
            (data_0214f2c8->CallbackTable[callback_p->apiid])(callback_p);
            if (!data_0214f2c4) {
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
                data_0214f308.apiid   = 0x82;
                data_0214f308.errcode = 0;
                data_0214f308.state   = state;
                data_0214f308.recvBuf = NULL;
                data_0214f308.data    = NULL;
                data_0214f308.length  = 0;
                data_0214f308.aid     = aid;
                data_0214f308.myAid   = myAid;
                data_0214f308.seqNo   = 0xffff;
                func_0209ddd0(macAddress, data_0214f308.macAddress, 6);
                if (ssid != NULL) {
                    func_0209dbec(ssid, data_0214f308.ssid, 24);
                } else {
                    MI_CpuClear16(data_0214f308.ssid, 24);
                }
                for (i = 0; i < 16; i++) {
                    data_0214f308.port = i;
                    if (data_0214f2c8->portCallbackTable[i] != NULL) {
                        data_0214f308.arg = data_0214f2c8->portCallbackArgument[i];
                        (data_0214f2c8->portCallbackTable[i])(&data_0214f308);
                    }
                }
            }
        }
    }

    func_020b0494(data_0214f2c8->fifo7to9, 256);
    func_02094a78();
    if ((u32) callback_p != (u32) data_0214f2c8->fifo7to9) {
        callback_p->apiid |= 0x8000;
        func_020b04b0(callback_p, 256);
    }
}
