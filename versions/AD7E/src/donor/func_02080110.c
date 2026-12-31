/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;
typedef struct OSMutex {
    u32 queue[2];
    void *thread;
    s32 count;
    struct OSMutex *next;
    struct OSMutex *prev;
} OSMutex;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;

OSMutex *func_02080110(OSMutexQueue *queue) {
    OSMutex *mutex = queue->head;

    if (mutex) {
        OSMutex *next = mutex->next;
        queue->head   = next;
        if (next) {
            next->prev = 0;
        } else {
            queue->tail = 0;
        }
    }
    return mutex;
}
