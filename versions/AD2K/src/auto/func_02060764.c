/* compiler: 1.2/base */
/* CARDi_InitCommon (NitroSDK), from pret/pokediamond arm9/lib/NitroSDK/src/CARD_common.c and func_0206566c of
 * https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    void *volatile head;
    void *volatile tail;
} OSThreadQueue;

typedef struct {
    void *cmd;
    s32 unk_04;
    volatile s32 lock_owner;
    volatile s32 lock_ref;
    OSThreadQueue lock_queue;
    s32 lock_target;
    u8 unk_1c[0x44 - 0x1c];
    u8 thread[0x108 - 0x44];
    vu32 priority;
    OSThreadQueue busy_q;
} CARDiCommon;

extern u8 data_02152e80[0x40];
extern CARDiCommon data_02152ec0;
extern u8 data_021534e0[];
extern void func_02061844(void *arg);
extern void func_020618a0(s32 tag, u32 data, BOOL err);
extern void func_02068058(u32 data, void *dest, u32 size);
extern void func_0207b9cc(const void *start, u32 size);
extern void func_020681dc(const void *src, void *dest, u32 size);
extern void func_0207ae68(void *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_0207ac34(void *thread);
extern void func_020686b8(s32 tag, void (*callback)(s32, u32, BOOL));
extern void func_02060718(BOOL enable);

static inline void OS_InitThreadQueue(OSThreadQueue *queue) {
    queue->head = queue->tail = NULL;
}

static inline BOOL MB_IsMultiBootChild(void) {
    return *(vu16 *) 0x027ffc40 == 2;
}

static inline void MI_CpuClear32(void *dest, u32 size) {
    vu32 data = 0;
    func_02068058(data, dest, size);
}

void func_02060764(void) {
    CARDiCommon *p = &data_02152ec0;

    p->lock_owner  = -3;
    p->lock_ref    = 0;
    p->lock_target = 0;

    p->cmd = data_02152e80;
    MI_CpuClear32(data_02152e80, sizeof(data_02152e80));
    func_0207b9cc(data_02152e80, sizeof(data_02152e80));

    if (!MB_IsMultiBootChild()) {
        func_020681dc((const void *) 0x027ffe00, (void *) 0x027ffa80, 0x160);
    }
    OS_InitThreadQueue(&p->lock_queue);
    OS_InitThreadQueue(&p->busy_q);
    p->priority = 4;
    func_0207ae68(p->thread, func_02061844, NULL, data_021534e0, 0x400, p->priority);
    func_0207ac34(p->thread);

    func_020686b8(11, func_020618a0);

    if (!MB_IsMultiBootChild()) {
        func_02060718(TRUE);
    }
}
