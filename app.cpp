
#include "head.h"

int main()
{
    int choice, res, v, e, start, maxEdges;

    cout << "\nEnter the number of vertices: ";
    cin >> v;

    if (v <= 0)
    {
        cout << "\nInvalid number of vertices...\n";
        return 0;
    }

    CGraph g(v);

    do
    {
        cout << "\n\n\t---GRAPH TRAVERSAL---";
        cout << "\n1. Construct Graph";
        cout << "\n2. DFS";
        cout << "\n3. BFS";
        cout << "\n4. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:

                maxEdges = v * (v - 1) / 2;

                cout << "\nEnter the number of edges: ";
                cin >> e;

                while (e < 0 || e > maxEdges)
                {
                    cout << "Edges must be between 0 and "
                         << maxEdges << ", enter again: ";

                    cin >> e;
                }

                g.constructGraph(e);

                break;

            case 2:

                cout << "\nEnter start vertex index: ";
                cin >> start;

                res = g.DFS(start);

                if (res == -1)
                    cout << "\nGraph is Empty...\n";

                else if (res == -2)
                    cout << "\nInvalid start vertex index...\n";

                break;

            case 3:

                cout << "\nEnter start vertex index: ";
                cin >> start;

                res = g.BFS(start);

                if (res == -1)
                    cout << "\nGraph is Empty...\n";

                else if (res == -2)
                    cout << "\nInvalid start vertex index...\n";

                break;

            case 4:

                cout << "\nExiting the program...\n";

                break;

            default:

                cout << "\nInvalid choice..\n";
        }

    } while (choice != 4);

    return 0;
}
