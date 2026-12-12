/* profile: o0_301_p */
#include "eval.h"

void func_001EDBB0(s32, s32);

typedef struct Node {
    struct Node *next;
    u8 pad_04[8];
    s32 id;
    u32 flags;
} Node;

typedef struct Edge {
    struct Edge *next;
    u8 pad_04[8];
    Node *node;
    u32 flags;
    u8 pad_14[4];
    s32 distance;
} Edge;

Edge **func_001F0B90(Node *);

s32 *func_002112D0(s32 arg0, s32 *arg1, Result *result) {
    Edge *edge;
    Node *node;
    Edge *item;
    u32 mask;
    s32 op;
    s32 i;
    u32 flags;
    u32 filter;
    s32 id;
    Node **nodes;
    s32 target;
    s32 found;
    s32 selected;
    Edge **edges;
    s32 limit;
    s32 mode;
    s32 min;
    s32 max;
    s32 count;

    op = arg1[-2];
    mask = 0;
    filter = 0;
    edges = NULL;
    limit = 0;
    flags = 0;
    mode = 0;
    arg1 = fn_p_stEvalTree(arg0, arg1, result);
    nodes = result->value.object;
    if (op == 0xA9 || op == 0xAA) {
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        flags = result->value.i;
    }
    arg1 = fn_p_stEvalTree(arg0, arg1, result);
    target = result->value.i;
    switch (op) {
    case 0xA6:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        limit = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        mask = result->value.i;
        break;
    case 0xA4:
    case 0xA5:
    case 0xAA:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        mask = result->value.i;
        break;
    case 0xA7:
    case 0xA8:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        filter = result->value.i;
        break;
    }
    if (op == 0xA9 || op == 0xAA) {
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        mode = (u8)result->value.i;
    }
    i = -1;
    found = 0;
    {
        Node *first, *next;

        i = 0;
        first = node = *nodes;
        while (node != NULL) {
            if (node->id == target) {
                found = target;
                break;
            }
            i++;
            next = node = node->next;
            (void)next;
        }
    }
    if (found != 0) {
        edges = func_001F0B90(node);
    }
    switch (op) {
    case 0xA4:
    case 0xA5:
    case 0xA6:
    case 0xA7:
    case 0xA8:
        selected = 0;
        if (edges != NULL) {
            Edge *first, *next;

            min = 0x7FFFFFFF;
            max = 0;
            i = 0;
            first = edge = *edges;
            while (edge != NULL) {
                id = edge->node->id;
                if (((op == 0xA4 && mask == (edge->flags & mask)) ||
                     (op == 0xA5 && edge->flags == mask) ||
                     (op == 0xA7 && filter == (edge->node->flags & filter)) ||
                     (op == 0xA8 && edge->node->flags == filter)) && edge->distance < min) {
                    min = edge->distance;
                    selected = id;
                } else if (op == 0xA6 && mask == (edge->flags & mask) &&
                           edge->distance <= limit && edge->distance >= max) {
                    max = edge->distance;
                    selected = id;
                }
                i++;
                next = edge = edge->next;
                (void)next;
            }
        }
        result->value.i = selected;
        result->type = 0xA;
        break;
    case 0xA9:
    case 0xAA:
        count = 0;
        if (mode == 2) {
            Node *first, *next;

            i = 0;
            first = node = *nodes;
            while (node != NULL) {
                node->flags &= ~flags;
                i++;
                next = node = node->next;
                (void)next;
            }
        }
        if (mode == 3) {
            Node *first, *next;

            i = 0;
            first = node = *nodes;
            while (node != NULL) {
                node->flags = 0;
                i++;
                next = node = node->next;
                (void)next;
            }
        }
        if (edges != NULL) {
            Edge *first, *next;

            i = 0;
            first = item = *edges;
            while (item != NULL) {
                if (op != 0xAA || mask == (item->flags & mask)) {
                    count++;
                    switch (mode) {
                    case 0:
                    case 2:
                        item->node->flags |= flags;
                        break;
                    case 1:
                    case 3:
                        item->node->flags = flags;
                        break;
                    case 4:
                        item->node->flags &= ~flags;
                        break;
                    case 5:
                        item->node->flags = 0;
                        break;
                    }
                }
                i++;
                next = item = item->next;
                (void)next;
            }
        }
        result->value.i = count;
        result->type = 6;
        break;
    default:
        func_001EDBB0(0x27, 0);
        break;
    }
    return arg1;
}
