/**
 * @file graph.h
 * @author Marco Zank
 * @version 0.1
 * @date 19.11.2026
 * @brief Represents a directed graph.
 */

#ifndef GRAPH_H_INCLUDED
#define GRAPH_H_INCLUDED

#include <cstddef>
#include <set>
#include <vector>

/**
 * @class Graph
 * @brief A class to represent a directed graph built from node-to-neighbors mapping.
 *
 * Each node is connected to a set of neighboring nodes through directed edges.
 * An adjacency list is used, where each node maps to a set of node indices.
 */
class Graph {
public:
    /**
     * @brief Constructs a directed graph using a node-to-neighbor mapping.
     *
     * @param node_to_neighbors A vector where each index represents a node,
     *        and the corresponding set contains indices of its neighboring nodes.
     *        Each neighbor represents a directed edge from the current node to that neighbor.
     */
    explicit Graph(std::vector<std::set<std::size_t>> const& node_to_neighbors);

    /**
     * @brief Destroys the graph.
     *
     * Virtual because Graph is intended as a polymorphic base class.
     */
    virtual ~Graph() = default;

    /**
     * @brief Copies another graph.
     *
     * Defaulted; copies the adjacency list.
     */
    Graph(Graph const&) = default;

    /**
     * @brief Copy-assigns another graph to this graph.
     *
     * Defaulted; copies the adjacency list.
     *
     * @return A reference to this graph.
     */
    Graph& operator=(Graph const&) = default;

    /**
     * @brief Moves another graph into this graph.
     *
     * Defaulted; moves the adjacency list.
     */
    Graph(Graph&&) = default;

    /**
     * @brief Move-assigns another graph to this graph.
     *
     * Defaulted; moves the adjacency list.
     *
     * @return A reference to this graph.
     */
    Graph& operator=(Graph&&) = default;

    /**
     * @brief Returns the adjacency list of the graph.
     *
     * @return A const reference to the adjacency list.
     */
    std::vector<std::set<std::size_t>> const& getAdjacency() const;

    /**
     * @brief Prints the adjacency list.
     *
     * Virtual so derived graph types can provide their own representation.
     */
    virtual void print() const;

protected:
    /**
     * @brief Adjacency list representation of the graph.
     *
     * Each index corresponds to a node, and the set contains the indices
     * of nodes to which it has directed edges.
     */
    std::vector<std::set<std::size_t>> adj_;
};
#endif // GRAPH_H_INCLUDED
