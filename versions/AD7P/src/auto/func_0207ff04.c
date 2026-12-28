/* compiler: 1.2/sp2p3 */
/* OS_InitThread from seiken-densetsu-heroes-of-mana/src/auto/OS_InitThread.c (close code in another game of this workspace),
 * adapted by gamesim.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct OSThread OSThread;
typedef struct {
    OSThread *head, *tail;
} OSThreadQueue;
struct OSThread {
    u8 ctx[0x64];
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    u8 pad78[0x90 - 0x78];
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    u8 padA4[0xC0 - 0xA4];
};
typedef struct {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void *switchCallback;
} OSThreadInfo;
extern OSThreadInfo data_0215648c;
extern OSThread data_0215655c;
extern OSThread data_0215649c;
extern OSThread **data_02156484;
extern s32 data_02156488;
extern u32 data_021566e4[];
extern u8 data_027c0000[];
extern char data_027c0be0[];
extern char data_00000c00[];
extern char data_00001400[];
extern void func_0207f9b8(void *);
extern void func_0207fe08(OSThread *, void (*)(void *), void *, void *, u32, u32);
extern void func_0207f9a4(void *);
void func_0207ff04(void) {
    void *stackLo;
    if (data_02156488) {
        return;
    }
    data_02156488                    = 1;
    data_02156484                    = &data_0215648c.current;
    data_0215655c.priority           = 0x10;
    data_0215655c.id                 = 0;
    data_0215655c.state              = 1;
    data_0215655c.next               = 0;
    data_0215655c.profiler           = 0;
    data_0215648c.list               = &data_0215655c;
    data_0215648c.current            = &data_0215655c;
    stackLo                          = (s32) data_00001400 <= 0 ? (void *) ((u32) data_027c0be0 - (s32) data_00001400)
                                                                : (void *) ((u32) data_027c0000 + 0x3F80 - (s32) data_00000c00 - (s32) data_00001400);
    data_0215655c.stackBottom        = (u32) data_027c0000 + 0x3F80 - (s32) data_00000c00;
    data_0215655c.stackTop           = (u32) stackLo;
    data_0215655c.stackWarningOffset = 0;
    *(u32 *) (data_0215655c.stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) data_0215655c.stackTop                    = 0x7BF9DD5B;
    data_0215655c.joinQueue.head = data_0215655c.joinQueue.tail = 0;
    data_0215648c.isNeedRescheduling                            = 0;
    data_0215648c.irqDepth                                      = 0;
    *(OSThreadInfo **) 0x027FFFA0                               = &data_0215648c;
    func_0207f9b8(0);
    func_0207fe08(&data_0215649c, func_0207f9a4, 0, data_021566e4, 200, 31);
    data_0215649c.priority = 32;
    data_0215649c.state    = 1;
}
