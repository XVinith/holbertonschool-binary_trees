#include "binary_trees.h"

/**
 * binary_tree_is_root - function that checks if node is a root
 *
 * @node: node
 * Return: 0 or 1
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	return (node && !node->parent);
}
