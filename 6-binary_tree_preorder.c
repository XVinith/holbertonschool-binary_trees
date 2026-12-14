#include "binary_trees.h"

/**
 * binary_tree_preorder - binary_tree_preorder
 * @tree: arbre
 * @func: func printf
 *
 * Return: Return read tree
 */
void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (!tree || !func)
		return (NULL);

	func(tree->n);

	if (tree->left)
		binary_tree_preorder(tree->left, func);

	if (tree->right)
		binary_tree_preorder(tree->right, func);
}
