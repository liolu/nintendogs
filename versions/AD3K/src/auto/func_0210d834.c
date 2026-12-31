/* compiler: 1.2/base */
typedef int s32;
typedef unsigned int u32;
extern s32 data_0215ee34;
extern u32 data_0215ee38[];
extern void func_0210ec38(void *p);

void func_0210d834(void *p) {
    if ((data_0215ee38[data_0215ee34] & 0xff) != 0xff) {
        data_0215ee34++;
    }
    data_0215ee38[data_0215ee34] = 0xffffffff;
    func_0210ec38(p);
}
