#include "binary_trees.h"

/**
 * binary_tree_is_leaf - function that checks if a node is a leaf
 *
 * @node: node
 * Return: 0 or 1
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	return (node && (!node->left || !node->right) && node->parent);
}
