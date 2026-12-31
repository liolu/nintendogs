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

typedef struct FSOverlayInfo {
    u32 header[8];
    u32 target;
    FSFileID file_id;
} FSOverlayInfo;
extern void func_02088ad4(FSFile *p_file);
extern BOOL func_02088850(FSFile *p_file, FSArchive *arc, u32 top, u32 bottom, u32 index);
extern s32 func_02088600(FSFile *p_file, void *dst, s32 len);
extern BOOL func_0208873c(FSFile *p_file);
extern FSFileID func_02089490(FSOverlayInfo *info);
extern BOOL func_020887d4(FSFile *p_file, FSFileID id);

BOOL func_02089380(FSOverlayInfo *p_ovi, u32 target, u32 id, FSArchive *arc, u32 offset_arm9, u32 len_arm9, u32 offset_arm7,
                   u32 len_arm7) {
    u32 pos;
    u32 offset;
    u32 len;

    if (target == 0) {
        len    = len_arm9;
        offset = offset_arm9;
    } else {
        len    = len_arm7;
        offset = offset_arm7;
    }

    pos = id * 32;
    if (pos >= len) {
        return 0;
    } else {
        FSFile file;
        func_02088ad4(&file);
        if (!func_02088850(&file, arc, offset + pos, offset + len, (u32) ~0)) {
            return 0;
        }
        if (func_02088600(&file, p_ovi, 32) != 32) {
            func_0208873c(&file);
            return 0;
        }
        func_0208873c(&file);
        p_ovi->target = target;
        if (!func_020887d4(&file, func_02089490(p_ovi))) {
            return 0;
        }
        p_ovi->file_id.arc     = (FSArchive *) file.prop.file.top;
        p_ovi->file_id.file_id = file.prop.file.bottom - file.prop.file.top;
        func_0208873c(&file);
    }
    return 1;
}
