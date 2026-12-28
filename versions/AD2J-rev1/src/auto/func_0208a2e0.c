/* compiler: 1.2/base -pragma "unsigned_char on" */
/* func_02086b3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 FSResult;
typedef s32 FSCommandType;

typedef struct FSArchive FSArchive;

typedef struct {
    FSArchive *arc;
    u16 own_id;
    u16 index;
    u32 pos;
} FSDirPos;

typedef struct {
    FSArchive *arc;
    u32 file_id;
} FSFileID;

typedef struct {
    union {
        FSFileID file_id;
        FSDirPos dir_id;
    };
    u32 is_directory;
    u32 name_len;
    char name[127 + 1];
} FSDirEntry;

typedef struct FSFile {
    u8 pad[0x1c];
    union {
        struct {
            FSDirPos pos;   /* 0x1c */
            u32 parent;     /* 0x28 */
        } dir;
    } prop;
    union {
        struct {
            FSDirEntry *p_entry;   /* 0x2c */
            BOOL skip_string;      /* 0x30 */
        } readdir;
        struct {
            FSDirPos pos;          /* 0x2c */
        } seekdir;
        struct {
            FSDirPos pos;          /* 0x2c */
            const char *path;      /* 0x38 */
            BOOL find_directory;   /* 0x3c */
            union {
                FSFileID *file;
                FSDirPos *dir;
            } result;              /* 0x40 */
        } findpath;
    } arg;
} FSFile;

extern FSResult func_0208a85c(FSFile *p_file, FSCommandType command);      /* FSi_TranslateCommand */
extern int func_0208a714(const char *str1, const char *str2, u32 len);      /* FSi_StrNICmp */
extern void func_0208a778(FSFile *p_dir, u32 id);                           /* FSi_SeekDirDirect */

static inline BOOL FSi_IsNameChar(char c) {
    BOOL ret = FALSE;
    if (c != '\0' && c != '/' && c != '\\') {
        ret = TRUE;
    }
    return ret;
}

FSResult func_0208a2e0(FSFile *p_dir) {
    const char *path  = p_dir->arg.findpath.path;
    const BOOL is_dir = p_dir->arg.findpath.find_directory;

    (void) func_0208a85c(p_dir, 2);
    for (; *path; path += *path ? 1 : 0) {
        BOOL is_directory;
        char c;
        int name_len = 0;
        while (c = path[name_len], FSi_IsNameChar(c)) {
            ++name_len;
        }
        is_directory = c;
        if (c || is_dir) {
            is_directory = TRUE;
        }
        if (name_len == 0) {
            return 1;
        } else if (*path == '.') {
            if (name_len == 1) {
                path += 1;
                continue;
            } else if ((name_len == 2) & (path[1] == '.')) {
                if (p_dir->prop.dir.pos.own_id != 0) {
                    func_0208a778(p_dir, p_dir->prop.dir.parent);
                }
                path += 2;
                continue;
            }
        }
        if (name_len > 127) {
            return 1;
        } else {
            FSDirEntry etr;
            p_dir->arg.readdir.p_entry     = &etr;
            p_dir->arg.readdir.skip_string = FALSE;
            for (;;) {
                if (func_0208a85c(p_dir, 3) != 0) {
                    return 1;
                }
                if (is_directory != etr.is_directory || name_len != etr.name_len ||
                    func_0208a714(path, etr.name, (u32) name_len)) {
                    continue;
                }
                if (is_directory) {
                    path += name_len;
                    p_dir->arg.seekdir.pos = etr.dir_id;
                    (void) func_0208a85c(p_dir, 2);
                    break;
                } else if (is_dir) {
                    return 1;
                } else {
                    *p_dir->arg.findpath.result.file = etr.file_id;
                    return 0;
                }
            }
        }
    }
    if (!is_dir) {
        return 1;
    }
    *p_dir->arg.findpath.result.dir = p_dir->prop.dir.pos;
    return 0;
}
