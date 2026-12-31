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

typedef struct FSArchive FSArchive;
typedef struct FSFile FSFile;
typedef struct FSDirPos {
    FSArchive *arc;
    u16 own_id;
    u16 index;
    u32 pos;
} FSDirPos;
typedef struct FSFileID {
    FSArchive *arc;
    u32 file_id;
} FSFileID;
typedef struct FSFileLink {
    FSFile *prev;
    FSFile *next;
} FSFileLink;
struct FSArchive {
    u32 name;
    FSArchive *next;
    FSArchive *prev;
    OSThreadQueue sync_q;
    OSThreadQueue stat_q;
    vu32 flag;
    FSFileLink list;
    u32 base;
    u32 fat;
    u32 fat_size;
    u32 fnt;
    u32 fnt_size;
    u32 fat_bak;
    u32 fnt_bak;
    void *load_mem;
    s32 (*read_func)(FSArchive *p, void *dst, u32 pos, u32 size);
    s32 (*write_func)(FSArchive *p, const void *src, u32 pos, u32 size);
    s32 (*table_func)(FSArchive *p, void *dst, u32 pos, u32 size);
    s32 (*proc)(FSFile *file, s32 command);
    u32 proc_flag;
};
struct FSFile {
    FSFileLink link;
    FSArchive *arc;
    vu32 stat;
    s32 command;
    s32 error;
    OSThreadQueue queue;
    union {
        struct {
            FSFileID own_id;
            s32 pos_dummy;
        } id;
        struct {
            u32 own_id;
            s32 top;
            s32 bottom;
            s32 pos;
        } file;
    } prop;
    union {
        struct {
            FSDirPos pos;
            const char *path;
            BOOL find_directory;
            union {
                FSFileID *file;
                FSDirPos *dir;
            } result;
        } findpath;
        struct {
            void *dst;
            u32 len_org;
            u32 len;
        } readfile;
        u32 pad[6];
    } arg;
};

extern void func_0207fc88(OSThreadQueue *queue);

typedef struct FSiSyncReadParam {
    FSArchive *arc;
    u32 pos;
} FSiSyncReadParam;

void func_02087918(FSiSyncReadParam *p, void *dst, u32 len) {
    FSArchive *const arc = p->arc;

    arc->flag |= 0x200;
    switch (arc->table_func(arc, dst, p->pos, len)) {
        case 0:
        case 1:
            arc->flag &= ~0x200;
            break;
        case 6: {
            u32 bak_psr = func_0208134c();
            while (arc->flag & 0x200) {
                func_0207fc88(&arc->sync_q);
            }
            func_02081360(bak_psr);
            break;
        }
    }
    p->pos += len;
}
