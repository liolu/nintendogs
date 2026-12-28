/* compiler: 1.2/base */
/* func_0200246c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef u32 OSIntrMode;
typedef u32 OSIrqMask;
typedef struct PMiSleepCallbackInfo PMiSleepCallbackInfo;

extern PMiSleepCallbackInfo *data_0214ee08;
extern PMiSleepCallbackInfo *data_0214ee10;
extern void func_020022d0(PMiSleepCallbackInfo *list);
extern OSIntrMode func_0208134c(void);
extern OSIntrMode func_02081360(OSIntrMode mode);
extern OSIrqMask func_0207f2e0(OSIrqMask mask);
extern OSIrqMask func_0207f360(OSIrqMask mask);
extern BOOL func_02000d38(void);
extern BOOL func_020023a8(void);
extern u32 func_02002744(int *up, int *low);
extern u32 func_02002840(int lcd, int sw);
extern void func_02068c08(void);
extern u32 func_02002b94(u16 trigger, u16 keyIntrData);
extern void func_020813b0(void);
extern void func_020813bc(u32 cycle);
extern u32 func_020023e4(int sw, int led, BOOL skip, BOOL sync);
extern void func_02068bbc(void);
extern u32 func_0200290c(int sw);
extern u32 func_020027ec(void);

static inline BOOL OS_DisableIrq(void) {
    u16 prep             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = 0;
    return (BOOL) prep;
}

static inline BOOL OS_EnableIrq(void) {
    u16 prep             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = 1;
    return (BOOL) prep;
}

static inline BOOL OS_RestoreIrq(BOOL enable) {
    u16 prep             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = (u16) enable;
    return (BOOL) prep;
}

static inline u32 OS_GetVBlankCount(void) {
    return *(vu32 *) 0x027ffc3c;
}

static inline void GXS_DispOff(void) {
    *(vu32 *) 0x04001000 &= ~0x10000;
}

void func_020024d4(u32 trigger, u32 logic, u16 keyPattern) {
    BOOL prepIrq;
    OSIntrMode prepIntrMode;
    OSIrqMask prepIntrMask;
    BOOL powerOffFlag = FALSE;
    int lcdUp;
    int lcdLow;
    BOOL isLCDOn;
    u32 preGX;
    u32 preGXS;
    vu32 vcount;

    func_020022d0(data_0214ee08);

    prepIrq      = OS_DisableIrq();
    prepIntrMode = func_0208134c();
    prepIntrMask = func_0207f2e0(0x3fffff);
    (void) func_0207f360(0x40000);
    (void) func_02081360(prepIntrMode);
    (void) OS_EnableIrq();

    if (trigger & 8) {
        if (*(vu16 *) 0x027ffc40 == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & 16) {
        if (!func_02000d38()) {
            trigger &= ~16;
        }
    }

    preGX   = *(vu32 *) 0x04000000;
    preGXS  = *(vu32 *) 0x04001000;
    isLCDOn = func_020023a8();
    (void) func_02002744(&lcdUp, &lcdLow);
    (void) func_02002840(2, 0);

    vcount = OS_GetVBlankCount();
    while (vcount == OS_GetVBlankCount()) {
    }
    vcount = OS_GetVBlankCount();
    func_02068c08();
    GXS_DispOff();
    while (vcount == OS_GetVBlankCount()) {
    }
    vcount = OS_GetVBlankCount();
    while (vcount == OS_GetVBlankCount()) {
    }

    {
        u16 param = (u16) (trigger | (lcdUp << 5) | (lcdLow << 6));
        while (func_02002b94(param, (u16) (logic | keyPattern)) != 0) {
        }
    }

    func_020813b0();
    func_020813bc(0x332340);

    if (trigger & 8) {
        if (*(vu32 *) 0x04000214 & 0x100000) {
            powerOffFlag = TRUE;
        }
    }

    if (!powerOffFlag) {
        if (isLCDOn == TRUE) {
            (void) func_020023e4(1, 1, TRUE, FALSE);
            func_02068bbc();
        } else {
            (void) func_0200290c(1);
        }
        *(vu32 *) 0x04000000 = preGX;
        *(vu32 *) 0x04001000 = preGXS;
    }

    (void) func_0208134c();
    (void) func_0207f360(prepIntrMask);
    (void) func_02081360(prepIntrMode);
    (void) OS_RestoreIrq(prepIrq);

    if (powerOffFlag) {
        (void) func_020027ec();
    }

    func_020022d0(data_0214ee10);
}
