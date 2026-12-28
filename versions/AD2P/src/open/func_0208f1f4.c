typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
void *func_020038b8(void *, u32);
void func_0200658c(void *);
void *func_020788bc(const void *);
void *func_0207d558(void *, void *);
void func_0207d6c0(void *, void *);
extern void ***data_02158e88;
extern u8 data_02140818[];
void *func_0208f1f4(void *arg0, void *arg1) {
    u8 *entry;
    void **list;
    u8 *node;

    list  = *data_02158e88;
    entry = 0;
    node  = (u8 *) *list;
    while (node != 0) {
        if (*(void **) (node + 8) == arg1) {
            entry = node;
            break;
        }
        node = (u8 *) func_0207d558(list, node);
    }
    if (entry == 0) {
        entry                  = (u8 *) func_020038b8(arg0, 0x18);
        *(u32 *) (entry + 0)   = (u32) data_02140818;
        *(u16 *) (entry + 4)   = 0;
        *(u16 *) (entry + 6)   = 0;
        *(u32 *) (entry + 8)   = 0;
        *(u32 *) (entry + 0xC) = 0;
        func_0200658c(entry + 0x10);
        *(void **) (entry + 8) = arg1;
        *(u32 *) (entry + 0xC) = 0;
        if (arg1 != 0) {
            u8 *file               = (u8 *) func_020788bc(arg1);
            *(u32 *) (entry + 0xC) = (u32) file + *(u32 *) (file + *(u16 *) (file + 0xE) + 0xC);
        }
        func_0207d6c0(list, entry);
    }
    return entry;
}
