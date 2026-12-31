/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;

typedef struct OSThread OSThread;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
struct OSThread {
    u32 context[25];
    u32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThread *prevLink;
    OSThread *nextLink;
};
extern u32 func_0208134c(void);
extern u32 func_02081360(u32 state);

extern OSThread *func_02080140(OSThreadQueue *queue);
extern void func_0207fabc(void);

void func_0207fc08(OSThreadQueue *queue) {
    u32 enabled = func_0208134c();

    if (queue->head) {
        while (queue->head) {
            OSThread *thread = func_02080140(queue);
            thread->state    = 1;
            thread->queue    = 0;
            thread->prevLink = thread->nextLink = 0;
        }
        queue->head = queue->tail = 0;
        func_0207fabc();
    }
    func_02081360(enabled);
}
