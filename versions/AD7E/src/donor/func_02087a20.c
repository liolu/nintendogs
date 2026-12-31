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

extern void func_02086fe0(FSFile *p_file, s32 ret);
extern FSFile *func_020882c0(FSArchive *p_arc);
extern BOOL func_0208821c(FSFile *p_file);
extern void func_0207fc08(OSThreadQueue *queue);

void func_02087a20(FSArchive *p_arc, s32 ret) {
    if (p_arc->flag & 0x100) {
        FSFile *p_file = (FSFile *) p_arc->list.next;
        FSFile *p_next;
        p_arc->flag &= ~0x100;
        func_02086fe0(p_file, ret);
        p_next = func_020882c0(p_arc);
        if (p_next) {
            func_0208821c(p_next);
        }
    } else {
        FSFile *p_file = (FSFile *) p_arc->list.next;
        u32 bak_psr    = func_0208134c();
        p_file->error  = ret;
        p_arc->flag &= ~0x200;
        func_0207fc08(&p_arc->sync_q);
        func_02081360(bak_psr);
    }
}
