#include "m2c.h"

typedef struct UnkNode_020880a8 {
    struct UnkNode_020880a8 *next;
    void (*func)(void *);
    void *arg;
} UnkNode_020880a8;

typedef struct UnkStruct_020880a8 {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
} UnkStruct_020880a8;

extern UnkNode_020880a8 *data_0214be30;
extern u32 func_02080448(void);
extern void func_0208045c(u32 state);

void func_020880a8(UnkStruct_020880a8 *arg0) {
    for (;;) {
        UnkNode_020880a8 *prevA;
        UnkNode_020880a8 *pNull = NULL;
        UnkNode_020880a8 *headB = NULL;
        UnkNode_020880a8 *tailB;
        s32 size  = (s32) arg0->unk_08;
        s32 start = (s32) arg0->unk_04;
        s32 c     = (s32) arg0->unk_0c;
        s32 end   = start + size;
        s32 t     = size + c;
        s32 end2;
        u32 irq;
        UnkNode_020880a8 *head;
        UnkNode_020880a8 *cur;

        t     = t - size;
        tailB = NULL;
        end2  = end + t;
        irq   = func_02080448();
        head  = data_0214be30;
        prevA = NULL;
        cur   = head;

        if (cur != NULL) {
            do {
                u32 func               = (u32) cur->func;
                UnkNode_020880a8 *next = cur->next;
                u32 arg                = (u32) cur->arg;
                if ((func >= start && func < end) || (arg >= end && arg < end2)) {
                    if (tailB != NULL) {
                        tailB->next = cur;
                    } else {
                        headB = cur;
                    }
                    if (head == cur) {
                        data_0214be30 = next;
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
        func_0208045c(irq);
        if (headB == NULL) {
            return;
        }
        do {
            void (*func)(void *)   = headB->func;
            UnkNode_020880a8 *next = headB->next;
            if (func != NULL) {
                func(headB->arg);
            }
            headB = next;
        } while (headB != NULL);
    }
}
