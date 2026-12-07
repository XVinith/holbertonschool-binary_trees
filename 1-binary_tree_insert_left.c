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

	new = malloc(sizeof(binary_tree_t));
	if (!new)
		return (NULL);

	new->left = parent->left;
	new->parent = parent;
	new->right = NULL;
	new->n = value;
	parent->left = new;
	parent->right = NULL;

	return (new);
}
