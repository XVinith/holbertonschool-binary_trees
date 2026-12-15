#include "binary_trees.h"

/**
 * binary_tree_nodes - binary tree nodes
 * @tree: arbre
 *
 * Return: binary tree nodes
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	if (!tree)
		return (0);

	if (tree->left || tree->right)
		return (binary_tree_nodes(tree->left) + binary_tree_nodes(tree->right) + 1);

	return (0);
}

/**
 * binary_tree_leaves - binary_tree_leaves
 * @tree: arbre
 *
 * Return: leafs
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	if (!tree)
		return (0);

	if (!tree->left && !tree->right)
		return (1);

	return (binary_tree_leaves(tree->left) + binary_tree_leaves(tree->right));
}

/**
 * binary_tree_is_perfect - binary_tree_is_perfect
 * @tree: arbre
 *
 * Return: calcul
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int left_l, right_l, left_n, right_n;

	if (!tree)
		return (0);

	if (!tree->left && !tree->right)
		return (1);

	left_l = binary_tree_leaves(tree->left);
	right_l = binary_tree_leaves(tree->right);
	left_n = binary_tree_nodes(tree->left);
	right_n = binary_tree_nodes(tree->right);

	return (left_l == left_n + 1 && right_l == right_n + 1 && right_l == left_l);
}
