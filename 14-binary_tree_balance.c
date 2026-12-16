#include "binary_trees.h"

/**
 * subtree_height - Measures the height of a subtree
 * @tree: Pointer to the root node
 *
 * Return: Height measured in nodes
 */
static int subtree_height(const binary_tree_t *tree)
{
	int left;
	int right;

	if (tree == NULL)
		return (0);

	left = subtree_height(tree->left);
	right = subtree_height(tree->right);

	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_balance - Measures the balance factor
 * @tree: Pointer to the root node
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (subtree_height(tree->left) -
		subtree_height(tree->right));
}
