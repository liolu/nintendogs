/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060044 from projets/children-of-mana/src/auto/func_02060044.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0214d3f4;
extern u32 func_02080448(void);
extern void func_0208045c(u32 a);
extern void func_0206f65c(s32 a);
extern void func_0206f6a8(s32 a);
extern u32 *func_0206f76c(void);
extern void func_0206f6c8(u32 *a);
extern void func_0206f7b8(void);
extern void func_0206f778(s32 a);
extern void func_0206f788(s32 a);
void func_0206eddc(u32 param_1) {
    u32 r4;
    u32 *q;
    s32 i;
    s32 v;
    u32 local[39];

    r4 = func_02080448();
    if (*(u32 *) &data_0214d3f4 == 1) {
        func_0208045c(r4);
        return;
    }
    *(u32 *) &data_0214d3f4 = 1;
    func_0206f65c(-1);
    func_0206f6a8(0);
    q                           = func_0206f76c();
    i                           = 0;
    *q                          = i;
    *(u16 *) ((u8 *) q + 8)     = 0;
    *(u16 *) ((u8 *) q + 10)    = 0;
    q[4]                        = 0;
    q[0x4e]                     = 0;
    *(u16 *) ((u8 *) q + 0x140) = 0;
    *(u16 *) ((u8 *) q + 0x142) = 0;
    q[0x52]                     = param_1;
    v                           = i;
    do {
        i                          = i + 1;
        *(u8 *) ((u8 *) q + 0x1d7) = v;
        q                          = q + 0x1a;
    } while (i < 16);
    local[0] = v;
    func_0206f6c8(local);
    func_0206f7b8();
    func_0206f778(0);
    func_0206f788(0);
    func_0208045c(r4);
}
