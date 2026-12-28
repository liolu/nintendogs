/* compiler: 1.2/sp2p3 */
/* func_0201c8d0 from sudokumaniacs/src/donor/func_0201c8d0.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef void (*RescheduleCb)(void *, void *);
extern u32 data_02156478;
extern void *data_02156484;
extern RescheduleCb data_02156480;
extern u8 data_0215648c[];
extern unsigned long func_020813a4(void);
extern s32 func_0207fba8(void);
extern s32 func_02080268(void *ctx);
extern void func_020802b4(void *ctx);
void func_0207fabc(void) {
    u8 *info;
    u8 *cur;
    u8 *sel;

    info = data_0215648c;
    if (data_02156478 != 0) {
        return;
    }
    if (*(u16 *) (info + 2) != 0 || func_020813a4() == 0x12) {
        *(u16 *) info = 1;
        return;
    }
    cur = *(u8 **) data_02156484;
    sel = (u8 *) func_0207fba8();
    if (cur == sel) {
        return;
    }
    if (sel == 0) {
        return;
    }
    if (*(u32 *) (cur + 0x64) != 2) {
        if (func_02080268(cur) != 0) {
            return;
        }
    }
    if (data_02156480 != 0) {
        data_02156480(cur, sel);
    }
    if (*(RescheduleCb *) (info + 0xc) != 0) {
        (*(RescheduleCb *) (info + 0xc))(cur, sel);
    }
    *(u8 **) (data_0215648c + 4) = sel;
    func_020802b4(sel);
}
