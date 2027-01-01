#include "../../parser.h"

static size_t* clone_size_t(size_t* src)
{
    size_t* dst;

    if (!src)
        return (NULL);
    dst = malloc(sizeof(*dst));
    *dst = *src;
    return (dst);
}

t_btree_node* btree_clone_node(t_btree_node* node)
{
    t_btree_node* copy;

    if (!node)
        return (NULL);

    copy = malloc(sizeof(*copy));
    copy->type    = strdup(node->type);
    copy->level   = clone_size_t(node->level);
    copy->x_start = clone_size_t(node->x_start);
    copy->x_end   = clone_size_t(node->x_end);
    copy->y_start = clone_size_t(node->y_start);
    copy->y_end   = clone_size_t(node->y_end);
    copy->left    = btree_clone_node(node->left);
    copy->right   = btree_clone_node(node->right);
    return (copy);
}