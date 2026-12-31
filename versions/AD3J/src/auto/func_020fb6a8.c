/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x20];
} FS_FileL;

typedef struct {
    const char *unk_00;
    s32 unk_04;
    s32 unk_08;
} Info;

extern Info data_0212ed88[];
extern const char data_02143720[];
extern const char data_02143724[];
extern const char data_02143728[];
extern const char data_0214373c[];
extern const char data_02143748[];
extern const char data_02143758[];

extern s32 func_020037ec(s32 *heap, s32 size, s32 align);
extern s32 func_02006b04(s32 arg0);
extern void func_0208e568(char *buf, u32 len, const char *fmt, ...);
extern s32 func_020ae38c(char *name);
extern void func_020ae3e0(s32 arc);
extern s32 func_020ae410(s32 arc, const char *name, s32 data);
extern s32 func_020c660c(FS_FileL *file, s32 dest, u32 size);
extern s32 func_020c6720(FS_FileL *file);
extern s32 func_020c6768(FS_FileL *file, const char *path);
extern void func_020c6ab8(FS_FileL *file);

void func_020fb6a8(s32 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    u8 key[6];
    char name[0x40];
    FS_FileL file;
    const char *sec;
    s32 result;
    s32 buf;
    s32 data;
    u32 size;

    sec = data_02143720;
    func_0208e568((char *) key, 6, data_02143724, data_0212ed88[arg1].unk_00);
    key[4] += arg2;
    func_0208e568(name, 0x40, data_02143728, key);
    result  = 0;
    arg3[0] = 0;
    arg3[1] = 0;
    arg3[2] = 0;
    func_020c6ab8(&file);
    if (func_020c6768(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_020037ec(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_020c660c(&file, data, size) == size) {
                if (func_020ae410(buf, sec, data) != 0) {
                    result = buf;
                }
            }
        }
        func_020c6720(&file);
    }
    func_0208e568(name, 0x40, data_0214373c, sec, key);
    arg3[0] = func_020ae38c(name);
    func_0208e568(name, 0x40, data_02143748, sec, key);
    arg3[1] = func_020ae38c(name);
    func_0208e568(name, 0x40, data_02143758, sec, key);
    arg3[2] = func_02006b04(func_020ae38c(name));
    func_020ae3e0(result);
}
