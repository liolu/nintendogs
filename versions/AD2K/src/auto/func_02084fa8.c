/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Sound_FlushCommand from https://github.com/RonyxDumb/mkds src/arm9/020211e4_Sound_FlushCommand.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
struct SNDCommand {
    struct SNDCommand *llNext;
    s32 id;
    u32 arg[4];
};
extern const struct SNDCommand *func_0208524c(u32 flags);
extern BOOL func_02084fa8(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_0207c414(void);
extern OSIntrMode func_0207c428(OSIntrMode state);
extern void func_0207c484(u32 cycles);
extern void func_0207b9cc(register const void *startAddr, register u32 nBytes);
extern s32 func_020685dc(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_02158d40[256];
extern struct SNDCommand *data_02158a98[8 + 1];
extern struct SNDCommand *data_02158a7c;
extern struct SNDCommand *data_02158a80;
extern s32 data_02158a8c;
extern s32 data_02158a90;
extern u32 data_02158a94;
extern void func_02084d14(void);
const struct SNDCommand *func_0208524c(u32 flags);
BOOL func_02084fa8(u32 flags) {
    OSIntrMode oldirq = func_0207c414();

    if (data_02158a7c == ((void *) 0)) {
        (void) func_0207c428(oldirq);
        return 1;
    }

    if (data_02158a90 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_0207c428(oldirq);
            return 0;
        }

        do {
            (void) func_0208524c(0x1);
        } while (data_02158a90 >= 8);
    }

    func_0207b9cc(data_02158d40, sizeof(data_02158d40));

    s32 result = func_020685dc(7, (u32) data_02158a7c, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_0207c428(oldirq);
            return 0;
        }

        result = func_020685dc(7, (u32) data_02158a7c, 0);
        while (result < 0) {
            (void) func_0207c428(oldirq);
            func_0207c484(100);
            oldirq = func_0207c414();
            result = func_020685dc(7, (u32) data_02158a7c, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_02084d14();
    }

    data_02158a98[data_02158a8c] = data_02158a7c;

    if (++data_02158a8c > 8) {
        data_02158a8c = 0;
    }

    data_02158a7c = ((void *) 0);
    data_02158a80 = ((void *) 0);
    data_02158a90++;
    data_02158a94++;

    (void) func_0207c428(oldirq);
    return 1;
}
void func_02084d14(void);
