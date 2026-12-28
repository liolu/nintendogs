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
    u8 pad[0x20];
    union {
        struct {
            FSDirPos pos;   /* 0x20 */
            u32 parent;     /* 0x2c */
        } dir;
    } prop;
    union {
        struct {
            FSDirEntry *p_entry;   /* 0x30 */
            BOOL skip_string;      /* 0x34 */
        } readdir;
        struct {
            FSDirPos pos;          /* 0x30 */
        } seekdir;
        struct {
            FSDirPos pos;          /* 0x30 */
            const char *path;      /* 0x3c */
            BOOL find_directory;   /* 0x40 */
            union {
                FSFileID *file;
                FSDirPos *dir;
            } result;              /* 0x44 */
        } findpath;
    } arg;
} FSFile;

extern FSResult func_02086e64(FSFile *p_file, FSCommandType command);      /* FSi_TranslateCommand */
extern int func_020879bc(const char *str1, const char *str2, u32 len);      /* FSi_StrNICmp */
extern void func_020878e4(FSFile *p_dir, u32 id);                           /* FSi_SeekDirDirect */

static inline BOOL FSi_IsNameChar(char c) {
    BOOL ret = FALSE;
    if (c != '\0' && c != '/' && c != '\\') {
        ret = TRUE;
    }
    return ret;
}

FSResult func_020874b0(FSFile *p_dir) {
    const char *path  = p_dir->arg.findpath.path;
    const BOOL is_dir = p_dir->arg.findpath.find_directory;

    (void) func_02086e64(p_dir, 2);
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
                    func_020878e4(p_dir, p_dir->prop.dir.parent);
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
                if (func_02086e64(p_dir, 3) != 0) {
                    return 1;
                }
                if (is_directory != etr.is_directory || name_len != etr.name_len ||
                    func_020879bc(path, etr.name, (u32) name_len)) {
                    continue;
                }
                if (is_directory) {
                    path += name_len;
                    p_dir->arg.seekdir.pos = etr.dir_id;
                    (void) func_02086e64(p_dir, 2);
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
