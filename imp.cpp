#include "head.h"
CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = -999;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}
CMissionMangalyaan::CMissionMangalyaan(
    int id, string name, int year, float fuel)
{
    missionId = id;
    missionName = name;
    launchYear = year;
    fuelCapacity = fuel;
}

CMissionMangalyaan::~CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

void CMissionMangalyaan::get()
{
    cout << "Enter Mission ID : ";
    cin >> missionId;

    cout << "Enter Mission Name : ";
    cin >> missionName;

    cout << "Enter Launch Year : ";
    cin >> launchYear;

    cout << "Enter Fuel Capacity : ";
    cin >> fuelCapacity;
}

void CMissionMangalyaan::display()
{
    cout << missionId << "\t\t" << missionName << "\t"
         << launchYear << "\t" << fuelCapacity;
}

int CMissionMangalyaan::getMissionId()
{
    return missionId;
}

// Stack Functions

CStack::CStack(int n)
{
    capacity = n;
    topIndex = -1;
    arr = new int[capacity];
}

CStack::~CStack()
{
    delete[] arr;
    capacity = 0;
    topIndex = -1;
}

bool CStack::IsEmpty()
{
    return (topIndex == -1);
}

bool CStack::IsFull()
{
    return (topIndex == capacity - 1);
}

int CStack::push(int value)
{
    if (IsFull())
        return -1;

    topIndex++;
    arr[topIndex] = value;

    return 1;
}

int CStack::pop()
{
    if (IsEmpty())
        return -1;

    int value = arr[topIndex];
    topIndex--;

    return value;
}

int CStack::top()
{
    if (IsEmpty())
        return -1;

    return arr[topIndex];
}


CQueue::CQueue(int n)
{
    capacity = n;
    frontIndex = 0;
    rearIndex = -1;
    itemCount = 0;
    arr = new int[capacity];
}

CQueue::~CQueue()
{
    delete[] arr;
    capacity = 0;
    frontIndex = 0;
    rearIndex = -1;
    itemCount = 0;
}

bool CQueue::IsEmpty()
{
    return (itemCount == 0);
}

bool CQueue::IsFull()
{
    return (itemCount == capacity);
}

int CQueue::push(int value)
{
    if (IsFull())
        return -1;

    rearIndex = (rearIndex + 1) % capacity;
    arr[rearIndex] = value;
    itemCount++;

    return 1;
}

int CQueue::pop()
{
    if (IsEmpty())
        return -1;

    int value = arr[frontIndex];
    frontIndex = (frontIndex + 1) % capacity;
    itemCount--;

    return value;
}

int CQueue::front()
{
    if (IsEmpty())
        return -1;

    return arr[frontIndex];
}



CGraph::CGraph(int v)
{
    size = v;
    edges = 0;
    constructed = false;

    arr = new CMissionMangalyaan[size];
    adj = new int*[size];

    for (int i = 0; i < size; i++)
    {
        adj[i] = new int[size];

        for (int j = 0; j < size; j++)
        {
            adj[i][j] = 0;
        }
    }
}

void CGraph::constructGraph(int e)
{
    int i, j;

    edges = e;
    constructed = false;


    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            adj[i][j] = 0;
        }
    }



    cout << "\nEnter details of " << size << " missions..\n";

    for (i = 0; i < size; i++)
    {
        do
        {
            cout << "\nMission " << i << "\n";

            arr[i].get();



            for (j = 0; j < i; j++)
            {
                if (arr[i].missionId == arr[j].missionId)
                    break;
            }

            if (j != i)
                cout << "\nMission ID already exists, enter again...\n";

        } while (j != i);

        cout << "Mission inserted at index " << i << "\n";
    }



    cout << "\nEnter " << edges << " edges (vertex indexes 0 to "
         << size - 1 << ")..\n";

    for (i = 0; i < edges; i++)
    {
        int u, v;

        do
        {
            cout << "\nEdge " << i + 1 << "\n";

            cout << "Enter first vertex index : ";
            cin >> u;

            cout << "Enter second vertex index : ";
            cin >> v;

            if (u < 0 || u >= size || v < 0 || v >= size)
            {
                cout << "\nInvalid vertex index, enter again...\n";
            }
            else if (u == v)
            {
                cout << "\nSelf loop is not allowed, enter again...\n";
            }
            else if (adj[u][v] == 1)
            {
                cout << "\nEdge already exists, enter again...\n";
            }
            else
            {
                adj[u][v] = 1;
                adj[v][u] = 1;
                break;
            }

        } while (true);
    }

    constructed = true;

    cout << "\nGraph constructed successfully..\n";
}

CGraph::~CGraph()
{
    for (int i = 0; i < size; i++)
    {
        delete[] adj[i];
    }

    delete[] adj;
    delete[] arr;

    size = 0;
    edges = 0;
    constructed = false;
}

bool CGraph::IsEmpty()
{
    return (!constructed);
}

int CGraph::getIndex(int missionId)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i].missionId == missionId)
            return i;
    }

    return -1;
}



int CGraph::DFS(int s)
{
    if (IsEmpty())
        return -1;

    if (s < 0 || s >= size)
        return -2;

    int *visited = new int[size];

    for (int i = 0; i < size; i++)
        visited[i] = 0;

    cout << "\nDFS TRAVERSAL..\n";
    cout << "---------------------------------------------\n";
    cout << "INDEX\tMISSION ID\tNAME\tLAUNCH YEAR\tFUEL CAPACITY\n";
    cout << "---------------------------------------------";

    CStack st(size * size + 1);

   
    for (int count = 0; count < size; count++)
    {
        int i = (s + count) % size;

        if (visited[i] == 0)
        {
            st.push(i);

            while (!st.IsEmpty())
            {
                int v = st.top();
                st.pop();

                if (visited[v] == 0)
                {
                    visited[v] = 1;

                    cout << "\n" << v << "\t";
                    arr[v].display();

                    for (int j = size - 1; j >= 0; j--)
                    {
                        if (adj[v][j] == 1 && visited[j] == 0)
                        {
                            st.push(j);
                        }
                    }
                }
            }
        }
    }

    cout << "\n---------------------------------------------\n";

    delete[] visited;

    return 1;
}



int CGraph::BFS(int s)
{
    if (IsEmpty())
        return -1;

    if (s < 0 || s >= size)
        return -2;

    int *visited = new int[size];

    for (int i = 0; i < size; i++)
        visited[i] = 0;

    cout << "\nBFS TRAVERSAL..\n";
    cout << "---------------------------------------------\n";
    cout << "INDEX\tMISSION ID\tNAME\tLAUNCH YEAR\tFUEL CAPACITY\n";
    cout << "---------------------------------------------";

    CQueue q(size);

    for (int count = 0; count < size; count++)
    {
        int i = (s + count) % size;

        if (visited[i] == 0)
        {
            visited[i] = 1;
            q.push(i);

            while (!q.IsEmpty())
            {
                int v = q.front();
                q.pop();

                cout << "\n" << v << "\t";
                arr[v].display();

                for (int j = 0; j < size; j++)
                {
                    if (adj[v][j] == 1 && visited[j] == 0)
                    {
                        visited[j] = 1;
                        q.push(j);
                    }
                }
            }
        }
    }

    cout << "\n---------------------------------------------\n";

    delete[] visited;

    return 1;
}