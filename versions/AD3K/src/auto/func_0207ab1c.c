/* compiler: 1.2/sp2p3 */
/* func_0201c8d0 from sudokumaniacs/src/donor/func_0201c8d0.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef void (*RescheduleCb)(void *, void *);
extern u32 data_02158678;
extern void *data_02158684;
extern RescheduleCb data_02158680;
extern u8 data_0215868c[];
extern unsigned long func_0207c46c(void);
extern s32 func_0207ac08(void);
extern s32 func_0207b2c8(void *ctx);
extern void func_0207b314(void *ctx);
void func_0207ab1c(void) {
    u8 *info;
    u8 *cur;
    u8 *sel;

    info = data_0215868c;
    if (data_02158678 != 0) {
        return;
    }
    if (*(u16 *) (info + 2) != 0 || func_0207c46c() == 0x12) {
        *(u16 *) info = 1;
        return;
    }
    cur = *(u8 **) data_02158684;
    sel = (u8 *) func_0207ac08();
    if (cur == sel) {
        return;
    }
    if (sel == 0) {
        return;
    }
    if (*(u32 *) (cur + 0x64) != 2) {
        if (func_0207b2c8(cur) != 0) {
            return;
        }
    }
    if (data_02158680 != 0) {
        data_02158680(cur, sel);
    }
    if (*(RescheduleCb *) (info + 0xc) != 0) {
        (*(RescheduleCb *) (info + 0xc))(cur, sel);
    }
    *(u8 **) (data_0215868c + 4) = sel;
    func_0207b314(sel);
}
