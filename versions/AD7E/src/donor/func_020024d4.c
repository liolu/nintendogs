/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;
typedef struct PMiSleepCallbackInfo {
    void (*callback)(void *);
    void *arg;
    struct PMiSleepCallbackInfo *next;
} PMiSleepCallbackInfo;
extern PMiSleepCallbackInfo *data_0214ee08;
extern PMiSleepCallbackInfo *data_0214ee10;
extern void func_020022d0(PMiSleepCallbackInfo *info);
extern u32 func_0208134c(void);
extern u32 func_02081360(u32 state);
extern u32 func_0207f2e0(u32 mask);
extern u32 func_0207f360(u32 mask);
extern BOOL func_02000d38(void);
extern u32 func_020023a8(void);
extern u32 func_02002744(u32 *top, u32 *bottom);
extern u32 func_02002840(u32 a, u32 b);
extern u32 func_02002b94(u16 trigger, u16 key);
extern u32 func_020813b0(void);
extern void func_020813bc(u32 cycle);
extern u32 func_020023e4(u32 sw, u32 top, u32 bottom, u32 x);
extern u32 func_0200290c(u32 a);
extern u32 func_020027ec(void);

static inline BOOL OS_DisableIrqMaster(void) {
    u16 prev             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = 0;
    return prev;
}
static inline BOOL OS_EnableIrqMaster(void) {
    u16 prev             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = 1;
    return prev;
}
static inline BOOL OS_RestoreIrqMaster(BOOL enable) {
    u16 prev             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = enable;
    return prev;
}
static inline u32 OS_GetVBlankCount(void) {
    return *(vu32 *) 0x027ffc3c;
}
static inline void waitVCount(vu32 *count) {
    while (*count == OS_GetVBlankCount()) {
    }
    *count = OS_GetVBlankCount();
}

static inline void SendLoop(u16 a, u16 b) {
    while (func_02002b94(a, b)) {
    }
}

void func_020024d4(u32 trigger, u32 logic, u16 keyPattern) {
    BOOL powerOffFlag = 0;
    BOOL ime;
    u32 cpsr;
    u32 ie;
    u32 dispCnt;
    u32 dispCntSub;
    u32 powerMode;
    u32 topLight;
    u32 bottomLight;

    func_020022d0(data_0214ee08);
    ime  = OS_DisableIrqMaster();
    cpsr = func_0208134c();
    ie   = func_0207f2e0(0x3fffff);
    func_0207f360(0x40000);
    func_02081360(cpsr);
    OS_EnableIrqMaster();
    if (trigger & 8) {
        if (*(u16 *) 0x027ffc40 == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & 0x10) {
        if (!func_02000d38()) {
            trigger &= ~0x10;
        }
    }
    dispCnt    = *(vu32 *) 0x04000000;
    dispCntSub = *(vu32 *) 0x04001000;
    powerMode  = func_020023a8();
    func_02002744(&topLight, &bottomLight);
    func_02002840(2, 0);
    {
        vu32 count = OS_GetVBlankCount();
        waitVCount(&count);
        *(vu32 *) 0x04000000 &= ~0x30000;
        *(vu32 *) 0x04001000 &= ~0x10000;
        waitVCount(&count);
        while (count == OS_GetVBlankCount()) {
        }
    }
    {
        u16 param = trigger | (topLight << 5) | (bottomLight << 6);
        while (func_02002b94(param, logic | keyPattern)) {
        }
    }
    func_020813b0();
    func_020813bc(0x332340);
    if (trigger & 8) {
        if (*(vu32 *) 0x04000214 & 0x100000) {
            powerOffFlag = 1;
        }
    }
    if (!powerOffFlag) {
        if (powerMode == 1) {
            func_020023e4(1, 1, 1, 0);
        } else {
            func_0200290c(1);
        }
        *(vu32 *) 0x04000000 = dispCnt;
        *(vu32 *) 0x04001000 = dispCntSub;
    }
    func_0208134c();
    func_0207f360(ie);
    func_02081360(cpsr);
    OS_RestoreIrqMaster(ime);
    if (powerOffFlag) {
        func_020027ec();
    }
    func_020022d0(data_0214ee10);
}
