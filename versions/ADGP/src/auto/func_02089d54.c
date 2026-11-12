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
extern const struct SNDCommand *func_02089ff8(u32 flags);
extern BOOL func_02089d54(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_0208112c(void);
extern OSIntrMode func_02081140(OSIntrMode state);
extern void func_0208119c(u32 cycles);
extern void func_0208073c(register const void *startAddr, register u32 nBytes);
extern s32 func_0206d5a8(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_021562c0[256];
extern struct SNDCommand *data_02156000[8 + 1];
extern struct SNDCommand *data_02155fe4;
extern struct SNDCommand *data_02155fe8;
extern s32 data_02155ff4;
extern s32 data_02155ff8;
extern u32 data_02155ffc;
extern void func_02089ac0(void);
const struct SNDCommand *func_02089ff8(u32 flags);
BOOL func_02089d54(u32 flags) {
    OSIntrMode oldirq = func_0208112c();

    if (data_02155fe4 == ((void *) 0)) {
        (void) func_02081140(oldirq);
        return 1;
    }

    if (data_02155ff8 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_02081140(oldirq);
            return 0;
        }

        do {
            (void) func_02089ff8(0x1);
        } while (data_02155ff8 >= 8);
    }

    func_0208073c(data_021562c0, sizeof(data_021562c0));

    s32 result = func_0206d5a8(7, (u32) data_02155fe4, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_02081140(oldirq);
            return 0;
        }

        result = func_0206d5a8(7, (u32) data_02155fe4, 0);
        while (result < 0) {
            (void) func_02081140(oldirq);
            func_0208119c(100);
            oldirq = func_0208112c();
            result = func_0206d5a8(7, (u32) data_02155fe4, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_02089ac0();
    }

    data_02156000[data_02155ff4] = data_02155fe4;

    if (++data_02155ff4 > 8) {
        data_02155ff4 = 0;
    }

    data_02155fe4 = ((void *) 0);
    data_02155fe8 = ((void *) 0);
    data_02155ff8++;
    data_02155ffc++;

    (void) func_02081140(oldirq);
    return 1;
}
void func_02089ac0(void);
