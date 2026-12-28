#include "m2c.h"

typedef struct UnkNode_02088820 {
    struct UnkNode_02088820 *next;
    void (*func)(void *);
    void *arg;
} UnkNode_02088820;

typedef struct UnkStruct_02088820 {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
} UnkStruct_02088820;

extern UnkNode_02088820 *data_0214f990;
extern u32 func_02080b08(void);
extern void func_02080b1c(u32 state);

void func_02088820(UnkStruct_02088820 *arg0) {
    for (;;) {
        UnkNode_02088820 *prevA;
        UnkNode_02088820 *pNull = NULL;
        UnkNode_02088820 *headB = NULL;
        UnkNode_02088820 *tailB;
        s32 size  = (s32) arg0->unk_08;
        s32 start = (s32) arg0->unk_04;
        s32 c     = (s32) arg0->unk_0c;
        s32 end   = start + size;
        s32 t     = size + c;
        s32 end2;
        u32 irq;
        UnkNode_02088820 *head;
        UnkNode_02088820 *cur;

        t     = t - size;
        tailB = NULL;
        end2  = end + t;
        irq   = func_02080b08();
        head  = data_0214f990;
        prevA = NULL;
        cur   = head;

        if (cur != NULL) {
            do {
                u32 func               = (u32) cur->func;
                UnkNode_02088820 *next = cur->next;
                u32 arg                = (u32) cur->arg;
                if ((func >= start && func < end) || (arg >= end && arg < end2)) {
                    if (tailB != NULL) {
                        tailB->next = cur;
                    } else {
                        headB = cur;
                    }
                    if (head == cur) {
                        data_0214f990 = next;
                        head          = next;
                    }
                    cur->next = pNull;
                    tailB     = cur;
                    if (prevA != NULL) {
                        prevA->next = next;
                    }
                } else {
                    prevA = cur;
                }
                cur = next;
            } while (cur != NULL);
        }
        func_02080b1c(irq);
        if (headB == NULL) {
            return;
        }
        do {
            void (*func)(void *)   = headB->func;
            UnkNode_02088820 *next = headB->next;
            if (func != NULL) {
                func(headB->arg);
            }
            headB = next;
        } while (headB != NULL);
    }
}
