/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef signed char s8;
typedef struct CallbackNode {
    void (*func)(void);
    void *arg;
    struct CallbackNode *next;
} CallbackNode;
extern s8 data_021517bc;
extern u32 data_021517c4;
extern u32 data_021517c0;
extern CallbackNode data_021517d4;
extern CallbackNode data_021517c8;
extern void func_0206fdb4(void);
extern void func_0206fda8(void);
extern void func_02089c1c(void);
extern void func_02002250(CallbackNode *node);
extern void func_02002238(CallbackNode *node);
extern void *func_0206ff24(void);
extern void func_020715fc(void);
extern void func_0207072c(void);

/* SoundSystem_Init from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_system_init.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
void func_0206fe7c(void) {
    if (data_021517c4 != 0) {
        return;
    }
    data_021517c4 = 1;
    func_02089c1c();
    data_021517c8.func = func_0206fdb4;
    data_021517c8.arg  = ((void *) 0);
    data_021517d4.func = func_0206fda8;
    data_021517d4.arg  = ((void *) 0);
    func_02002250(&data_021517c8);
    func_02002238(&data_021517d4);
    func_0206ff24();
    func_020715fc();
    func_0207072c();
    data_021517bc = -1;
    data_021517c0 = 1;
}
