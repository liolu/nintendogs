/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed short int s16;
typedef signed long s32;
typedef int BOOL;
typedef void (*OSAlarmHandler)(void *);
typedef struct OSiVAlarm OSVAlarm;
struct OSiVAlarm {
    OSAlarmHandler handler;
    void *arg;
    u32 tag;
    u32 frame;
    s16 fire;
    s16 delay;
    OSVAlarm *prev;
    OSVAlarm *next;
    BOOL period;
    BOOL finish;
    BOOL canceled;
};
extern void func_020810a8(void);
typedef u32 OSIrqMask;
extern OSIrqMask func_0207f274(OSIrqMask mask);
extern struct OSiVAlarmQueue {
    OSVAlarm *head;
    OSVAlarm *tail;
} data_02155f1c;
extern u16 data_02155f10;
extern s32 data_02155f18;
extern s32 data_02155f14;

/* Os_InitializeVAlarm from https://github.com/RonyxDumb/mkds src/arm9/0200fc1c_Os_InitializeVAlarm.c (license: none), reused
 * by tools/donor_match.py */
void func_020810a8(void) {
    if (!data_02155f10) {
        data_02155f10 = 1;

        data_02155f1c.head = ((void *) 0);
        data_02155f1c.tail = ((void *) 0);

        (void) func_0207f274((1UL << 2));

        data_02155f18 = 0;
        data_02155f14 = 0;
    }
}
