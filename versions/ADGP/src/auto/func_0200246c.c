/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PM_GoSleepMode from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/pm/pm_go_sleep_mode.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
extern void func_02068be8(void);
extern void func_02068c34(void);
typedef volatile u32 vu32;
typedef u32 OSIrqMask;
extern OSIrqMask func_0207f274(OSIrqMask mask);
extern OSIrqMask func_0207f2f4(OSIrqMask mask);
extern int func_0208112c(void);
extern void func_02081140(int state);
extern void func_0208119c(u32 cycles);
typedef struct PowerHookEntry PowerHookEntry;
struct PowerHookEntry {
    void (*callback)(void *arg);
    void *arg;
    PowerHookEntry *next;
};
extern void func_02002268(PowerHookEntry *list);
extern BOOL func_02002340(void);
extern BOOL func_0200237c(int on, int led, BOOL force, BOOL sync);
extern PowerHookEntry *data_0214e608;
extern PowerHookEntry *data_0214e610;
extern void func_02081190(void);
extern BOOL func_02000cd0(void);
extern int func_020026d4(int *topBackLight, int *bottomBackLight);
extern int func_0200277c(void);
extern int func_020027d0(int target, int value);
extern int func_0200289c(int led);
extern int func_02002b24(u16 trigger, u16 keys);
static inline u16 SetIme(u16 value) {
    u16 previous                   = *((volatile u16 *) 0x04000208);
    *((volatile u16 *) 0x04000208) = value;
    return previous;
}
void func_0200246c(u32 trigger, u16 logic, u16 keyPattern) {
    u16 savedIme;
    BOOL cardEjected;
    volatile int savedInterrupts;
    u32 savedDispcnt;
    u32 savedSubDispcnt;
    u32 now;
    vu32 savedIrqMask;
    volatile BOOL lcdWasOn;
    int topBackLight;
    u16 command;
    int bottomBackLight;
    vu32 tick;

    cardEjected = 0;

    func_02002268(data_0214e608);
    savedIme        = SetIme(0);
    savedInterrupts = func_0208112c();
    savedIrqMask    = func_0207f274(0x3fffff);
    func_0207f2f4(0x40000);
    func_02081140(savedInterrupts);
    SetIme(1);

    if (trigger & 0x8) {
        if (*((volatile u16 *) 0x027ffc40) == 2) {
            trigger &= ~0x8;
        }
    }
    if (trigger & 0x10) {
        if (!func_02000cd0()) {
            trigger &= ~0x10;
        }
    }

    savedDispcnt    = *((volatile u32 *) 0x04000000);
    savedSubDispcnt = *((volatile u32 *) 0x04001000);
    lcdWasOn        = func_02002340();
    func_020026d4(&topBackLight, &bottomBackLight);
    func_020027d0(2, 0);

    tick = *((volatile u32 *) 0x027ffc3c);
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);
    tick = *((volatile u32 *) 0x027ffc3c);
    func_02068c34();
    *((volatile u32 *) 0x04001000) &= ~0x10000;
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);
    tick = *((volatile u32 *) 0x027ffc3c);
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);

    command = trigger | (topBackLight << 5) | (bottomBackLight << 6);
    while (func_02002b24(command, logic | keyPattern) != 0) {
    }

    func_02081190();
    func_0208119c(0x332340);

    if (trigger & 0x8) {
        if (*((volatile u32 *) 0x04000214) & 0x100000) {
            cardEjected = 1;
        }
    }
    if (!cardEjected) {
        if (lcdWasOn == 1) {
            func_0200237c(1, 1, 1, 0);
            func_02068be8();
        } else {
            func_0200289c(1);
        }
        *((volatile u32 *) 0x04000000) = savedDispcnt;
        *((volatile u32 *) 0x04001000) = savedSubDispcnt;
    }

    func_0208112c();
    func_0207f2f4(savedIrqMask);
    func_02081140(savedInterrupts);
    SetIme(savedIme);
    if (cardEjected) {
        func_0200277c();
    }
    func_02002268(data_0214e610);
}
