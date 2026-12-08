#include "binary_trees.h"

/**
 * binary_tree_node - Creates a binary tree node
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */

binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *nod;

	nod = malloc(sizeof(binary_tree_t));
	if (!nod)
	return (NULL);

	*nod = (binary_tree_t){value, parent, NULL, NULL};

	return (nod);

}
