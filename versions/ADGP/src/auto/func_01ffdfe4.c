/* compiler: 1.2/base */
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct {
    u32 w[12];
} Blk48;
extern u8 data_027c0360[];
extern u8 data_02152cb4[];
extern u32 data_02152bf8[];
extern void func_0206d0a8(void *a, void *b);
extern void func_02074e10(void *a);
extern void func_02074e38(void *a);
extern void func_02074d98(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_02074f48(void);
extern void func_02074e60(void);
extern void func_02077810(void *a);
extern void func_02077d7c(s32 a, void *b, s32 c);
extern void func_0207865c(s32 a, s32 b, s32 c);
extern void func_02077b68(s32 a, s32 b, s32 c, s32 d);

void func_01ffdfe4(u8 *p) {
    u8 sp8[36];
    u8 sp2c[48];
    u32 *flag;
    u32 v;
    u32 a0, a1, a2;
    u8 *q;

    *(u8 **) data_027c0360 = p;
    if (*(u8 **) (p + 0x1c) == 0) {
        goto end;
    }
    if (*(u16 *) (p + 0x20) & 1) {
        goto end;
    }
    func_0206d0a8(p + 0x3c, sp8);
    if (!(*(u16 *) (p + 0x20) & 8)) {
        func_02074e10(p + 0x24);
        func_0206d0a8(sp8, data_02152cb4);
        data_02152bf8[0x3f] &= ~0xa4;
        func_02074e38(p + 0x30);
        func_02074d98(0xf, 0, 2, *(u8 *) (p + 0x22), *(u8 *) (p + 0x23), 0);
        if (!(*(u16 *) (p + 0x20) & 0x10)) {
            func_02074f48();
        } else {
            func_02074e60();
        }
        func_02077810(*(u8 **) (p + 0x1c) + 4);
    } else {
        v    = *(u32 *) (*(u8 **) (p + 0x1c) + 8);
        flag = (u32 *) data_02152bf8;
        if (flag[0x3f] & 1) {
            func_02074f48();
        }
        q                      = p + 0x3c;
        *(Blk48 *) sp2c        = *(Blk48 *) q;
        a0                     = *(u32 *) (p + 0x38);
        a1                     = *(u32 *) (p + 0x34);
        a2                     = *(u32 *) (p + 0x30);
        *(u32 *) (sp2c + 0x24) = a2;
        *(u32 *) (sp2c + 0x28) = a1;
        *(u32 *) (sp2c + 0x2c) = a0;
        func_02077d7c(0x17, sp2c, 12);
        func_02077d7c(0x1b, p + 0x24, 3);
        func_0207865c(v, *(u16 *) (p + 0x84), *(u8 *) (p + 0x22));
        func_02077b68(*(u32 *) (*(u8 **) (p + 0x1c) + 8), *(u16 *) (p + 0x84), *(u16 *) (p + 0x86), 1);
    }
end:
    *(u8 **) data_027c0360 = 0;
}
