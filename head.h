#include<iostream>
#include<string>
using namespace std;

class CGraph;

class CMissionMangalyaan
{
    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int, string, int, float);
        ~CMissionMangalyaan();

        void get();
        void display();
        int getMissionId();

        friend class CGraph;

    private:
        int missionId;
        string missionName;
        int launchYear;
        float fuelCapacity;
};

class CStack
{
    private:
        int *arr;
        int topIndex;
        int capacity;

    public:
        CStack(int);
        ~CStack();

        bool IsEmpty();
        bool IsFull();
        int push(int);
        int pop();
        int top();
};

class CQueue
{
    private:
        int *arr;
        int frontIndex;
        int rearIndex;
        int itemCount;
        int capacity;

    public:
        CQueue(int);
        ~CQueue();

        bool IsEmpty();
        bool IsFull();
        int push(int);
        int pop();
        int front();
};

class CGraph
{
    private:
        CMissionMangalyaan *arr;
        int **adj;
        int size;
        int edges;
        bool constructed;

    public:
        CGraph(int);
        ~CGraph();

        void constructGraph(int);
        bool IsEmpty();
        int getIndex(int);
        int DFS(int);
        int BFS(int);
};
