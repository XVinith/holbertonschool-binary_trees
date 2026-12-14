#include "binary_trees.h"

/**
 * binary_tree_depth - depth
 * @tree: arbre
 *
 * Return: depth
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t parent;

	if (!tree || (!tree->left && !tree->right))
		return (0);

	parent = 0;
	if (tree->parent != NULL)
		parent = 1 + binary_tree_depth(tree->parent);
	return (parent);
}
