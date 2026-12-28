/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    s32 unk_c0;
} Obj;

void func_0206a138(void);
void func_0206a160(void);
void func_0206a188(void);
void func_0206a19c(void);
void func_0206a1b0(void);
void func_0206a1c4(void);
void func_0206a1d8(void);
void func_0206a1ec(void);
void func_0206a200(void);
void func_0206a214(void);
void func_0206a238(void);
void func_0206a25c(void);
void func_0206a270(void);

void func_0200420c(void) {
    ((Obj *) data_0214a798)->unk_c0 = 0;
    func_0206a270();
    func_0206a25c();
    func_0206a238();
    func_0206a214();
    func_0206a200();
    func_0206a1ec();
    func_0206a1d8();
    func_0206a19c();
    func_0206a188();
    func_0206a160();
    func_0206a138();
    func_0206a1c4();
    func_0206a1b0();
    data_0214a798 = NULL;
}
