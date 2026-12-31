/* compiler: 1.2/base */
/* FSi_TranslateCommand from https://github.com/pret/pokediamond arm9/lib/NitroSDK/src/FS_command.c */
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

extern u32 func_0208134c(void);
extern u32 func_02081360(u32 state);
extern void func_02086fe0(FSFile *file, FSResult ret);

extern void func_0207fc88(OSThreadQueue *queue);
extern FSResult (*const data_0212b540[])(FSFile *file);

static inline BOOL FS_IsFileSyncMode(volatile const FSFile *file) {
    return (file->stat & 4) ? TRUE : FALSE;
}

static inline BOOL FSi_IsArchiveSync(volatile const FSArchive *arc) {
    return (arc->flag & 0x200) != 0;
}

FSResult func_02086e64(FSFile *file, u32 command) {
    FSResult ret;
    FSArchive *const arc = file->arc;
    const int bit        = 1 << command;

    if (FS_IsFileSyncMode(file)) {
        arc->flag |= 0x200;
    } else {
        arc->flag |= 0x100;
    }

    if ((arc->proc_flag & bit) != 0) {
        switch (ret = arc->proc(file, command)) {
            case FS_RESULT_SUCCESS:
            case FS_RESULT_FAILURE:
            case FS_RESULT_UNSUPPORTED:
                file->error = ret;
                break;
            case FS_RESULT_PROC_ASYNC:
                break;
            case FS_RESULT_PROC_UNKNOWN:
                ret = FS_RESULT_PROC_DEFAULT;
                arc->proc_flag &= ~bit;
                break;
            default:
                break;
        }
    } else {
        ret = FS_RESULT_PROC_DEFAULT;
    }
    if (ret == FS_RESULT_PROC_DEFAULT) {
        ret = data_0212b540[command](file);
    }
    if (ret == FS_RESULT_PROC_ASYNC) {
        if (FS_IsFileSyncMode(file)) {
            u32 bak_psr = func_0208134c();
            while (FSi_IsArchiveSync(arc)) {
                func_0207fc88(&arc->sync_q);
            }
            ret = file->error;
            (void) func_02081360(bak_psr);
        }
    } else if (!FS_IsFileSyncMode(file)) {
        arc->flag &= ~0x100;
        func_02086fe0(file, ret);
    } else {
        arc->flag &= ~0x200;
        file->error = ret;
    }
    return ret;
}
