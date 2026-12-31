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

extern Info data_0212cc18[];
extern const char data_021413dc[];
extern const char data_021413e0[];
extern const char data_021413e4[];
extern const char data_021413f8[];
extern const char data_02141404[];
extern const char data_02141414[];

extern s32 func_020037ec(s32 *heap, s32 size, s32 align);
extern s32 func_02006b04(s32 arg0);
extern void func_0205e950(char *buf, u32 len, const char *fmt, ...);
extern s32 func_0207e718(char *name);
extern void func_0207e76c(s32 arc);
extern s32 func_0207e79c(s32 arc, const char *name, s32 data);
extern s32 func_0208b5e8(FS_FileL *file, s32 dest, u32 size);
extern s32 func_0208b6fc(FS_FileL *file);
extern s32 func_0208b744(FS_FileL *file, const char *path);
extern void func_0208ba94(FS_FileL *file);

void func_020c1550(s32 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    u8 key[6];
    char name[0x40];
    FS_FileL file;
    const char *sec;
    s32 result;
    s32 buf;
    s32 data;
    u32 size;

    sec = data_021413dc;
    func_0205e950((char *) key, 6, data_021413e0, data_0212cc18[arg1].unk_00);
    key[4] += arg2;
    func_0205e950(name, 0x40, data_021413e4, key);
    result  = 0;
    arg3[0] = 0;
    arg3[1] = 0;
    arg3[2] = 0;
    func_0208ba94(&file);
    if (func_0208b744(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_020037ec(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_0208b5e8(&file, data, size) == size) {
                if (func_0207e79c(buf, sec, data) != 0) {
                    result = buf;
                }
            }
        }
        func_0208b6fc(&file);
    }
    func_0205e950(name, 0x40, data_021413f8, sec, key);
    arg3[0] = func_0207e718(name);
    func_0205e950(name, 0x40, data_02141404, sec, key);
    arg3[1] = func_0207e718(name);
    func_0205e950(name, 0x40, data_02141414, sec, key);
    arg3[2] = func_02006b04(func_0207e718(name));
    func_0207e76c(result);
}
