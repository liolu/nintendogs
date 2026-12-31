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

extern Info data_0212b6a0[];
extern const char data_0213b6e4[];
extern const char data_0213b6e8[];
extern const char data_0213b6ec[];
extern const char data_0213b700[];
extern const char data_0213b70c[];
extern const char data_0213b71c[];

extern s32 func_02003850(s32 *heap, s32 size, s32 align);
extern s32 func_02006b68(s32 arg0);
extern void func_0205ebd4(char *buf, u32 len, const char *fmt, ...);
extern s32 func_0207d86c(char *name);
extern void func_0207d8c0(s32 arc);
extern s32 func_0207d8f0(s32 arc, const char *name, s32 data);
extern s32 func_02087740(FS_FileL *file, s32 dest, u32 size);
extern s32 func_02087854(FS_FileL *file);
extern s32 func_0208789c(FS_FileL *file, const char *path);
extern void func_02087bec(FS_FileL *file);

void func_02089250(s32 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    u8 key[6];
    char name[0x40];
    FS_FileL file;
    const char *sec;
    s32 result;
    s32 buf;
    s32 data;
    u32 size;

    sec = data_0213b6e4;
    func_0205ebd4((char *) key, 6, data_0213b6e8, data_0212b6a0[arg1].unk_00);
    key[4] += arg2;
    func_0205ebd4(name, 0x40, data_0213b6ec, key);
    result  = 0;
    arg3[0] = 0;
    arg3[1] = 0;
    arg3[2] = 0;
    func_02087bec(&file);
    if (func_0208789c(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_02003850(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_02087740(&file, data, size) == size) {
                if (func_0207d8f0(buf, sec, data) != 0) {
                    result = buf;
                }
            }
        }
        func_02087854(&file);
    }
    func_0205ebd4(name, 0x40, data_0213b700, sec, key);
    arg3[0] = func_0207d86c(name);
    func_0205ebd4(name, 0x40, data_0213b70c, sec, key);
    arg3[1] = func_0207d86c(name);
    func_0205ebd4(name, 0x40, data_0213b71c, sec, key);
    arg3[2] = func_02006b68(func_0207d86c(name));
    func_0207d8c0(result);
}
