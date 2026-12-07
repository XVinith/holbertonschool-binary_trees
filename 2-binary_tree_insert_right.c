#include "binary_trees.h"

/**
 * binary_tree_insert_right - function that inserts a node
 *
 * @parent: parent
 * @value: value
 * Return: Creates a binary tree node
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	if (!parent)
		return (NULL);
	new = malloc(sizeof(binary_tree_t));
	if (!new)
		return (NULL);

	new->right = parent->right;
	new->parent = parent;
	new->n = value;
	if (new->right)
		new->right->parent = new;
	new->left = NULL;
	parent->right = new;

	return (new);
}
