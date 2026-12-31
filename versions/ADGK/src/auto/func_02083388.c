/* compiler: 1.2/base */
/* FSi_NextCommand from https://github.com/pret/pokediamond arm9/lib/NitroSDK/src/FS_archive.c */
#include "ctx.h"

typedef struct FSFile FSFile;
typedef struct FSArchive FSArchive;

typedef struct {
    void *head;
    void *tail;
} OSThreadQueue;

typedef struct {
    FSFile *prev;
    FSFile *next;
} FSFileLink;

typedef enum {
    FS_RESULT_SUCCESS = 0,
    FS_RESULT_FAILURE,
    FS_RESULT_BUSY,
    FS_RESULT_CANCELED,
    FS_RESULT_UNSUPPORTED,
    FS_RESULT_ERROR,
    FS_RESULT_PROC_ASYNC,
    FS_RESULT_PROC_DEFAULT,
    FS_RESULT_PROC_UNKNOWN
} FSResult;

struct FSArchive {
    u32 name;
    FSArchive *next;
    FSArchive *prev;
    OSThreadQueue sync_q;
    OSThreadQueue stat_q;
    u32 flag;
    FSFileLink list;
    u32 base;
    u32 fat;
    u32 fat_size;
    u32 fnt;
    u32 fnt_size;
    u32 fat_bak;
    u32 fnt_bak;
    void *load_mem;
    void *read_func;
    void *write_func;
    void *table_func;
    FSResult (*proc)(FSFile *file, u32 command);
    u32 proc_flag;
};

struct FSFile {
    FSFileLink link;
    FSArchive *arc;
    u32 stat;
    u32 command;
    FSResult error;
    OSThreadQueue queue[1];
    u8 prop[0x10];
    u8 arg[0x18];
};

extern u32 func_0207c414(void);
extern u32 func_0207c428(u32 state);
extern void func_020820a8(FSFile *file, FSResult ret);

extern void func_0207ac68(OSThreadQueue *queue);
extern void func_02083b9c(FSFile *file);

static inline BOOL FS_IsCanceling(volatile const FSFile *file) {
    return (file->stat & 2) ? TRUE : FALSE;
}

static inline BOOL FS_IsFileSyncMode(volatile const FSFile *file) {
    return (file->stat & 4) ? TRUE : FALSE;
}

static inline BOOL FSi_IsArchiveCanceling(volatile const FSArchive *arc) {
    return (arc->flag & 0x20) != 0;
}

static inline BOOL FS_IsArchiveSuspended(volatile const FSArchive *arc) {
    return (arc->flag & 8) ? TRUE : FALSE;
}

static inline BOOL FSi_IsArchiveSuspending(volatile const FSArchive *arc) {
    return (arc->flag & 0x40) != 0;
}

static inline BOOL FSi_IsArchiveRunning(volatile const FSArchive *arc) {
    return (arc->flag & 0x10) != 0;
}

FSFile *func_02083388(FSArchive *arc) {
    u32 bak_psr = func_0207c414();
    if (FSi_IsArchiveCanceling(arc)) {
        FSFile *p;
        FSFile *q;
        arc->flag &= ~0x20;
        for (p = arc->list.next; p; p = q) {
            q = p->link.next;
            if (FS_IsCanceling(p)) {
                if (arc->list.next == p) {
                    arc->list.next = q;
                }
                func_020820a8(p, FS_RESULT_CANCELED);
                if (!q) {
                    q = arc->list.next;
                }
            }
        }
    }
    if (!FSi_IsArchiveSuspending(arc) && !FS_IsArchiveSuspended(arc)) {
        FSFile *file = arc->list.next;
        if (file) {
            const BOOL is_start = !FSi_IsArchiveRunning(arc);
            if (is_start) {
                arc->flag |= 0x10;
            }
            (void) func_0207c428(bak_psr);
            if (is_start) {
                if ((arc->proc_flag & 0x200) != 0) {
                    (void) arc->proc(file, 9);
                }
            }
            bak_psr = func_0207c414();
            file->stat |= 0x40;
            if (FS_IsFileSyncMode(file)) {
                func_0207ac68(file->queue);
                (void) func_0207c428(bak_psr);
                return NULL;
            }
            (void) func_0207c428(bak_psr);
            return file;
        }
    }
    if (FSi_IsArchiveRunning(arc)) {
        arc->flag &= ~0x10;
        if (arc->proc_flag & 0x400) {
            FSFile tmp;
            func_02083b9c(&tmp);
            tmp.arc = arc;
            (void) arc->proc(&tmp, 10);
        }
    }
    if (FSi_IsArchiveSuspending(arc)) {
        arc->flag &= ~0x40;
        arc->flag |= 8;
        func_0207ac68(&arc->stat_q);
    }
    (void) func_0207c428(bak_psr);
    return NULL;
}
