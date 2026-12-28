/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    s32 unk_c0;
} Obj;

void func_02069128(void);
void func_02069150(void);
void func_02069178(void);
void func_0206918c(void);
void func_020691a0(void);
void func_020691b4(void);
void func_020691c8(void);
void func_020691dc(void);
void func_020691f0(void);
void func_02069204(void);
void func_02069228(void);
void func_0206924c(void);
void func_02069260(void);

void func_02004280(void) {
    ((Obj *) data_0214e698)->unk_c0 = 0;
    func_02069260();
    func_0206924c();
    func_02069228();
    func_02069204();
    func_020691f0();
    func_020691dc();
    func_020691c8();
    func_0206918c();
    func_02069178();
    func_02069150();
    func_02069128();
    func_020691b4();
    func_020691a0();
    data_0214e698 = NULL;
}
