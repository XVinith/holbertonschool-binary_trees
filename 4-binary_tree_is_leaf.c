#include "binary_trees.h"

/**
 * binary_tree_is_leaf - function that checks if a node is a leaf
 *
 * @node: node
 * Return: 0 or 1
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	if (node)
	{
		if (!node->parent && !node->left && !node->right)
			return (1);
	}
	return (node && (!node->left || !node->right) && node->parent);
}
