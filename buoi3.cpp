#include <iostream>
using namespace std;
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
node *makeNode(int x)
{
    node *newNode = new node;
    newNode->data = x;
    newNode->next = newNode->prev = NULL;
    return newNode;
}
void duyet(node *head)
{
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}
int sz(node *head)
{
    int cnt = 0;
    while (head != NULL)
    {
        head = head->next;
        cnt++;
    }
    return cnt;
}
void themdau(node **head, int x)
{
    node *tmp = makeNode(x);
    if (head != NULL)
    {
        tmp->next = (*head);
        (*head)->prev = tmp;
        (*head) = tmp;
    }
    else
    {
        (*head) = tmp;
    }
}
void themcuoi(node **head, int x)
{
    node *tmp = makeNode(x);
    if (head == NULL)
    {
        (*head) = tmp;
    }
    node *p = *head;
    while (p->next != NULL)
    {
        p = p->next;
    }
    (*head)->next = tmp;
    tmp->prev = (*head);
    (*head) = tmp;
}
void themgiua(node **head, int x, int k)
{
    node *tmp = makeNode(x);
    if (*head == NULL)
    {
        (*head) = NULL;
    }
    else if (k < 1 || k > sz(*head) + 1)
        return;
    else if (k == 1)
    {
        themdau(head, x);
    }
    else if (k == sz(*head))
    {
        themcuoi(head, x);
    }
    else
    {
        node *p = *head;
        for (int i = 1; i <= k - 1; i++)
        {
            p = p->next;
        }
        tmp->next = p;
        p->prev->next = tmp;
        tmp->prev = p->prev;
        p->prev = tmp;
    }
}
int main()
{
    return 0;
}