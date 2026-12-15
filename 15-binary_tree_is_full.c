#include "binary_trees.h"

/**
 * binary_tree_is_full - binary_tree_is_full
 * @tree: arbre
 *
 * Return: smthg
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (!tree || !tree->left ^ !tree->right)
		return (0);

	return ((!tree->left && !tree->right) ||
	(binary_tree_is_full(tree->left) && binary_tree_is_full(tree->right)));
}
