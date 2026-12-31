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
extern BOOL func_0208821c(FSFile *p_file);
extern BOOL func_020881d4(FSFile *p_file);
extern void func_0207fc88(OSThreadQueue *queue);

static inline BOOL FSi_IsUnloading(FSArchive *arc) {
    return (arc->flag & 0x80) != 0;
}

static inline BOOL FS_IsArchiveSuspended(volatile FSArchive *arc) {
    return (arc->flag & 8) ? 1 : 0;
}

static inline BOOL FS_IsFileSyncMode(volatile const FSFile *file) {
    return (file->stat & 4) ? 1 : 0;
}

static inline void FSi_CutFromList(FSFile *p_file) {
    FSFile *const p = p_file->link.prev;
    FSFile *const n = p_file->link.next;
    if (p) {
        p->link.next = n;
    }
    if (n) {
        n->link.prev = p;
    }
}

static inline void FSi_AppendToList(FSFile *p_file, FSFile *p_list) {
    FSi_CutFromList(p_file);
    while (p_list->link.next) {
        p_list = p_list->link.next;
    }
    p_list->link.next = p_file;
    p_file->link.prev = p_list;
    p_file->link.next = 0;
}

BOOL func_02088018(FSFile *p_file, s32 command) {
    FSArchive *const p_arc = p_file->arc;
    const s32 cmd_bit      = 1 << command;

    p_file->command = command;
    p_file->error   = 2;
    p_file->stat |= 1;
    {
        u32 bak_psr = func_0208134c();

        if (p_arc->flag & 0x80) {
            func_02086fe0(p_file, 3);
            func_02081360(bak_psr);
            return 0;
        }
        if (cmd_bit & 0x1fc) {
            p_file->stat |= 4;
        }
        FSi_AppendToList(p_file, (FSFile *) &p_arc->list);
        if (!FS_IsArchiveSuspended(p_arc) && !(p_arc->flag & 0x10)) {
            p_arc->flag |= 0x10;
            func_02081360(bak_psr);
            if (p_arc->proc_flag & 0x200) {
                p_arc->proc(p_file, 9);
            }
            bak_psr = func_0208134c();
            p_file->stat |= 0x40;
            if (!FS_IsFileSyncMode(p_file)) {
                func_02081360(bak_psr);
                func_0208821c(p_file);
                return 1;
            }
            func_02081360(bak_psr);
        } else {
            if (!FS_IsFileSyncMode(p_file)) {
                func_02081360(bak_psr);
                return 1;
            }
            do {
                func_0207fc88(&p_file->queue);
            } while (!(p_file->stat & 0x40));
            func_02081360(bak_psr);
        }
    }
    return func_020881d4(p_file);
}
