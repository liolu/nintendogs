/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    s32 unk_c0;
} Obj;

void func_02068938(void);
void func_02068960(void);
void func_02068988(void);
void func_0206899c(void);
void func_020689b0(void);
void func_020689c4(void);
void func_020689d8(void);
void func_020689ec(void);
void func_02068a00(void);
void func_02068a14(void);
void func_02068a38(void);
void func_02068a5c(void);
void func_02068a70(void);

void func_02004280(void) {
    ((Obj *) data_0214e778)->unk_c0 = 0;
    func_02068a70();
    func_02068a5c();
    func_02068a38();
    func_02068a14();
    func_02068a00();
    func_020689ec();
    func_020689d8();
    func_0206899c();
    func_02068988();
    func_02068960();
    func_02068938();
    func_020689c4();
    func_020689b0();
    data_0214e778 = NULL;
}
