#include "binary_trees.h"

/**
 * binary_tree_height - taille
 * @tree: arbre
 *
 * Return: taille
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t right, left;

	if (!tree || (!tree->left && !tree->right))
		return (0);

	right = 1 + binary_tree_height(tree->right);
	left = 1 + binary_tree_height(tree->left);

	if (right > left)
		return (right);
	return (left);
}

/**
 * binary_tree_balance - binary_tree_balance
 * @tree: arbre
 *
 * Return: balance
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height, right_height;

	if (!tree)
		return (0);

	left_height = 0;
	right_height = 0;
	if (tree->left)
		left_height += (binary_tree_height(tree->left) + 1);

	if (tree->right)
		right_height += (binary_tree_height(tree->right) + 1);

	return (left_height - right_height);
}
