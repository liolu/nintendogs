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

extern FSDirPos data_021566d4;
extern FSArchive *func_02087f90(const char *path, s32 len);
extern BOOL func_02088018(FSFile *p_file, s32 command);

static inline BOOL FSi_IsSlash(u32 c) {
    return (c == '/') || (c == '\\');
}

static inline BOOL FS_IsArchiveLoaded(volatile const FSArchive *arc) {
    return (arc->flag & 2) ? 1 : 0;
}

BOOL func_02088974(FSFile *p_file, const char *path, FSFileID *p_file_id, FSDirPos *p_dir) {
    FSDirPos pos;

    if (FSi_IsSlash((u8) *path)) {
        pos.arc    = data_021566d4.arc;
        pos.own_id = 0;
        pos.pos    = 0;
        pos.index  = 0;
        path++;
    } else {
        s32 i;
        pos = data_021566d4;
        for (i = 0; i <= 3; i++) {
            u32 c = (u8) path[i];
            if (!c || FSi_IsSlash(c)) {
                break;
            }
            if (c == ':') {
                FSArchive *arc = func_02087f90(path, i);
                if (!arc) {
                    return 0;
                }
                if (!FS_IsArchiveLoaded(arc)) {
                    return 0;
                }
                pos.arc    = arc;
                pos.pos    = 0;
                pos.index  = 0;
                pos.own_id = 0;
                path += i + 1;
                if (FSi_IsSlash((u8) *path)) {
                    path++;
                }
                break;
            }
        }
    }
    p_file->arc               = pos.arc;
    p_file->arg.findpath.path = path;
    p_file->arg.findpath.pos  = pos;
    if (p_dir) {
        p_file->arg.findpath.find_directory = 1;
        p_file->arg.findpath.result.dir     = p_dir;
    } else {
        p_file->arg.findpath.find_directory = 0;
        p_file->arg.findpath.result.file    = p_file_id;
    }
    return func_02088018(p_file, 4);
}
