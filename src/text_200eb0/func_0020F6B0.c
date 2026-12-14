/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_0020F6B0_0 {
    struct unk_func_0020F6B0_0 *unk_00;
    u8 pad_04[0x8];
    void *unk_0C;
} unk_func_0020F6B0_0;

s32 func_00208CC0(s32);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
s32 *HIE_fn_hGetSuperObjectObject(s32);
s32 *fn_p_stEvalTree();
s32 func_001971C0(s32);
s32 func_0019C240(void *);
void *WPG_fn_lShortestPath(void *, void *, void *, s32);
void func_001BB620(void *, void *, s8);
s32 func_001F09A0(void *);
void func_001BB5B0(void *);
void *WPG_fn_lBuildOrderedPath(void *, void *, s32, s32);
void *func_001F0960(void *, void *, s32);
void func_001EDBB0(s32, s32);

s32 *func_0020F6B0(s32 arg0, s32 *arg1, s32 *arg2) {
    volatile s32 type;
    void *path;
    void *obj;
    s32 res;
    unk_func_0020F6B0_0 *node;
    unk_func_0020F6B0_0 *graph;
    s32 i;
    s8 flag;
    unk_func_0020F6B0_0 *node2;
    void *dst;
    void *so;
    void *dst2;
    s32 cap;
    s32 handle;
    void *tmp;

    (void)path; (void)path; (void)path; (void)path; (void)path; (void)path;
    (void)obj; (void)obj; (void)obj; (void)obj; (void)obj;
    (void)res; (void)res; (void)res; (void)res;
    (void)node2; (void)node2; (void)node2; (void)node2; (void)node2;
    type = arg1[-2];
    fn_vGetUltraOperatorPerso(func_00208CC0(type), arg0, &handle);
    obj = (void *)HIE_fn_hGetSuperObjectObject(handle)[6];
    arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
    graph = (unk_func_0020F6B0_0 *)*arg2;
    res = 0;
    flag = 0;
    switch (type) {
    case 0xAB:
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        dst = (void *)*arg2;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        dst2 = (void *)*arg2;
        if (obj == NULL || graph == NULL) {
            arg2[0] = 0;
            arg2[3] = 6;
            return arg1;
        }
        if (func_001971C0(handle) != 2) {
            tmp = NULL;
        } else {
            tmp = HIE_fn_hGetSuperObjectObject(handle);
        }
        so = tmp;
        cap = func_0019C240(so);
        path = WPG_fn_lShortestPath(graph, dst, dst2, cap);
        if (path != NULL) {
            func_001BB620(obj, path, 0);
            res = func_001F09A0(path);
        } else {
            func_001BB5B0(obj);
            res = 0;
        }
        arg2[0] = res;
        arg2[3] = 6;
        return arg1;
    case 0xAD:
        flag = 1;
    case 0xAC:
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        dst = (void *)*arg2;
        if (obj == NULL || graph == NULL) {
            arg2[0] = 0;
            arg2[3] = 6;
            return arg1;
        }
        path = WPG_fn_lBuildOrderedPath(graph, dst, flag, 0);
        if (path != NULL) {
            func_001BB620(obj, path, flag);
            res = func_001F09A0(path);
        } else {
            func_001BB5B0(obj);
            res = 0;
        }
        arg2[0] = res;
        arg2[3] = 6;
        return arg1;
    case 0xB1:
        flag = 1;
    case 0xB0:
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        dst = (void *)*arg2;
        if (obj == NULL || graph == NULL) {
            arg2[0] = 0;
            arg2[3] = 6;
            return arg1;
        }
        path = func_001F0960(graph, dst, flag);
        if (path != NULL) {
            func_001BB620(obj, path, flag);
            res = func_001F09A0(path);
        } else {
            func_001BB5B0(obj);
            res = 0;
        }
        arg2[0] = res;
        arg2[3] = 6;
        return arg1;
    case 0xAF:
        flag = 1;
    case 0xAE:
        if (obj == NULL || graph == NULL) {
            arg2[0] = 0;
            arg2[3] = 6;
            return arg1;
        }
        {
        unk_func_0020F6B0_0 *first;
        i = 0;
        first = node = graph->unk_00;
        while (i < 0) {
            i++;
            node = node->unk_00;
            node2 = node;
        }
        }
        path = WPG_fn_lBuildOrderedPath(graph, node->unk_0C, flag, 0);
        if (path != NULL) {
            func_001BB620(obj, path, flag);
            res = func_001F09A0(path);
        } else {
            func_001BB5B0(obj);
            res = 0;
        }
        arg2[0] = res;
        arg2[3] = 6;
        return arg1;
    default:
        func_001EDBB0(0x27, 0);
        return arg1;
    }
}
