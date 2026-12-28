/* compiler: 1.2/base */
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct {
    u32 w[12];
} Blk48;
extern u8 data_027c0408[];
extern u8 data_021503ec[];
extern u32 data_02150330[];
extern void func_0206e0b8(void *a, void *b);
extern void func_02075cc4(void *a);
extern void func_02075cec(void *a);
extern void func_02075c4c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_02075dfc(void);
extern void func_02075d14(void);
extern void func_02077dc4(void *a);
extern void func_01ffe490(s32 a, void *b, s32 c);
extern void func_02078984(s32 a, s32 b, s32 c);
extern void func_0207811c(s32 a, s32 b, s32 c, s32 d);

void func_01ffec9c(u8 *p) {
    u8 sp8[36];
    u8 sp2c[48];
    u32 *flag;
    u32 v;
    u32 a0, a1, a2;
    u8 *q;

    *(u8 **) data_027c0408 = p;
    if (*(u8 **) (p + 0x1c) == 0) {
        goto end;
    }
    if (*(u16 *) (p + 0x20) & 1) {
        goto end;
    }
    func_0206e0b8(p + 0x3c, sp8);
    if (!(*(u16 *) (p + 0x20) & 8)) {
        func_02075cc4(p + 0x24);
        func_0206e0b8(sp8, data_021503ec);
        data_02150330[0x3f] &= ~0xa4;
        func_02075cec(p + 0x30);
        func_02075c4c(0xf, 0, 2, *(u8 *) (p + 0x22), *(u8 *) (p + 0x23), 0);
        if (!(*(u16 *) (p + 0x20) & 0x10)) {
            func_02075dfc();
        } else {
            func_02075d14();
        }
        func_02077dc4(*(u8 **) (p + 0x1c) + 4);
    } else {
        v    = *(u32 *) (*(u8 **) (p + 0x1c) + 8);
        flag = (u32 *) data_02150330;
        if (flag[0x3f] & 1) {
            func_02075dfc();
        }
        q                      = p + 0x3c;
        *(Blk48 *) sp2c        = *(Blk48 *) q;
        a0                     = *(u32 *) (p + 0x38);
        a1                     = *(u32 *) (p + 0x34);
        a2                     = *(u32 *) (p + 0x30);
        *(u32 *) (sp2c + 0x24) = a2;
        *(u32 *) (sp2c + 0x28) = a1;
        *(u32 *) (sp2c + 0x2c) = a0;
        func_01ffe490(0x17, sp2c, 12);
        func_01ffe490(0x1b, p + 0x24, 3);
        func_02078984(v, *(u16 *) (p + 0x84), *(u8 *) (p + 0x22));
        func_0207811c(*(u32 *) (*(u8 **) (p + 0x1c) + 8), *(u16 *) (p + 0x84), *(u16 *) (p + 0x86), 1);
    }
end:
    *(u8 **) data_027c0408 = 0;
}
