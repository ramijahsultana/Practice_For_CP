#include <iostream>
using namespace std;

const int MAX = 100;
int visit[MAX] = {0};
int o[MAX];

class Queue
{
    int arr[MAX];
    int front, rear;

public:
    Queue()
    {
        front = rear = -1;
    }

    bool isEmpty()
    {
        return front == -1;
    }

    bool isFull()
    {
        return (rear + 1) % MAX == front;
    }

    void enqueue(int val)
    {
        if (isFull())
        {
            cout << "Queue is full\n";
            return;
        }
        if (isEmpty())
        {
            front = rear = 0;
        }
        else
        {
            rear = (rear + 1) % MAX;
        }
        arr[rear] = val;
    }

    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return -1;
        }
        int val = arr[front];
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
        return val;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return;
        }
        cout << "Queue: ";
        int i = front;
        while (true)
        {
            cout << arr[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % MAX;
        }
        cout << endl;
    }
};


void inputEdgesToAdjMatrix(int adj[MAX][MAX], int n, int e)
{
    if(n == 0)
    {
        cout << "Error: Number of vertices must be greater than 0. Please enter a valid number of vertices.\n";
        return;
    }
    cout << "Enter number of vertices: ";
    if(e == 0)
    {
        cout << "Error: Number of vertices must be greater than 0. Please enter a valid number of vertices.\n";
        return;
    }
    else if(e < 0)
    {
        cout << "Error: Number of edges cannot be negative. Please enter a valid number of edges.\n";
        return;

    }
    cout << "Enter edges (source destination):\n";

    while(e > 0)
    {
        int s, d;
        cin >> s >> d;

        if(s < 0 || s >= n || d < 0 || d >= n)
        {
            cout << "Error: Invalid vertex! Enter again.\n";
        }
        else if(s == d)
        {
            cout << "Error: Self-loops are not acceptable. Try again.\n";
        }
        else if(adj[s][d] == 1)
        {
            cout << "Error: Edge already exists. Try again.\n";
        }
        else
        {
            adj[s][d] = 1;
            adj[d][s] = 1;

            e--;
        }
    }
}


int BFS(int adj[MAX][MAX], int n, int i)
{
    Queue q;
    int k = 0;
    while(q.isEmpty())
    {
      int sn = n;
      v[sn] == 1;
      if(visit[i] == 0)
      {
          i = q.dequeue();
          o[k] == i;
          k++;
      }
      for(int c=0; c<n-1; c++)
      {
          if(adj[i][c] = 1 && visit[c] != 1)
          {
              q.enqueue(c);
              v[c] = 1;
          }
      }

    }
}


void printAdjMatrix(int adj[MAX][MAX], int n)
{
    cout << "\nAdjacency Matrix:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int n, e;
    int adj[MAX][MAX];

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n <= 0 || n > MAX)
    {
        cout << "Invalid number of nodes.\n";
        return 0;
    }

    cout << "Enter number of edges: ";
    cin >> e;

    inputEdgesToAdjMatrix(adj, n, e);
    printAdjMatrix(adj, n);


    int start;
    cin >> start;

    BFS(adj, start, 0);

    for(int i=1; i<n; i++)
    {
        if(visit[i] == 0)
            BFS(adj,n, i);
    }

    return 0;
}


