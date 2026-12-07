#include "binary_trees.h"

/**
 * binary_tree_insert_left - function that inserts a node
 *
 * @parent: parent
 * @value: value
 * Return: Creates a binary tree node
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	if (!parent)
		return (NULL);
	new = malloc(sizeof(binary_tree_t));
	if (!new)
		return (NULL);

	new->left = parent->left;
	new->parent = parent;
	new->n = value;
	if (new->left)
		new->left->parent = new;
	new->right = NULL;
	parent->left = new;

	return (new);
}
