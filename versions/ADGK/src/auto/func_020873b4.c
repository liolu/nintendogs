/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    s32 unk_c0;
} Obj;

void func_0206415c(void);
void func_02064184(void);
void func_020641ac(void);
void func_020641c0(void);
void func_020641d4(void);
void func_020641e8(void);
void func_020641fc(void);
void func_02064210(void);
void func_02064224(void);
void func_02064238(void);
void func_0206425c(void);
void func_02064280(void);
void func_02064294(void);

void func_020873b4(void) {
    ((Obj *) data_0215a5e4)->unk_c0 = 0;
    func_02064294();
    func_02064280();
    func_0206425c();
    func_02064238();
    func_02064224();
    func_02064210();
    func_020641fc();
    func_020641c0();
    func_020641ac();
    func_02064184();
    func_0206415c();
    func_020641e8();
    func_020641d4();
    data_0215a5e4 = NULL;
}
