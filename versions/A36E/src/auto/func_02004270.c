/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    s32 unk_c0;
} Obj;

void func_02068394(void);
void func_020683bc(void);
void func_020683e4(void);
void func_020683f8(void);
void func_0206840c(void);
void func_02068420(void);
void func_02068434(void);
void func_02068448(void);
void func_0206845c(void);
void func_02068470(void);
void func_02068494(void);
void func_020684b8(void);
void func_020684cc(void);

void func_02004270(void) {
    ((Obj *) data_0214ac18)->unk_c0 = 0;
    func_020684cc();
    func_020684b8();
    func_02068494();
    func_02068470();
    func_0206845c();
    func_02068448();
    func_02068434();
    func_020683f8();
    func_020683e4();
    func_020683bc();
    func_02068394();
    func_02068420();
    func_0206840c();
    data_0214ac18 = NULL;
}
