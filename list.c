#include "DS.h"

/* p-ийн зааж буй List-д x утгыг төгсгөлд хийнэ */
void l_push_back(List *p, int x)
{
	{
    Elm *newNode = (Elm *)malloc(sizeof(Elm));

    if (newNode == NULL) {
        return;
    }

    newNode->x = x;
    newNode->next = NULL;

    if (p->head == NULL) {
        p->head = newNode;
        p->tail = newNode;
    }
    else {
        p->tail->next = newNode;
        p->tail = newNode;
    }

    p->len++;
}
}

/* p-ийн зааж буй List-д x утгыг эхэнд хийнэ
   Бүх элементүүд нэг нэг байрлал хойшилно.
 */
void l_push_front(List *p, int x)
{
	    Elm *newNode = (Elm *)malloc(sizeof(Elm));

    if (newNode == NULL) {
        return;
    }

    newNode->x = x;
    newNode->next = p->head;

    p->head = newNode;

    if (p->tail == NULL) {
        p->tail = newNode;
    }

    p->len++;
}

/*
  p-ийн зааж буй List-д x утгыг pos байрлалд хийнэ
  pos болон түүнээс хойшхи элементүүд нэг байрлал ухарна.
  Тухайн байрлал List-ийн сүүлийн индексээс их бол төгсгөлд орно.
 */
void l_insert(List *p, int x, int pos)
{
	    // Ehleld oruulah
    if (pos == 0) {
        l_push_front(p, x);
        return;
    }

    // Bairlal buruu bol suuld oruulah
    if (pos < 0 || pos >= p->len) {
        l_push_back(p, x);
        return;
    }

    Elm *newNode = (Elm *)malloc(sizeof(Elm));

    if (newNode == NULL) {
        return;
    }

    Elm *temp = p->head;

    // Oruulah bairlaliin umnuh element ruu ochno
    for (int i = 0; i < pos - 1; i++) {
        temp = temp->next;
    }

    newNode->x = x;
    newNode->next = temp->next;
    temp->next = newNode;

    p->len++;
}

/*
  p-ийн зааж буй List-н эхлэлээс гаргана.
  List-ийн бүх элементүүд нэг нэг байрлал урагшилна
 */
void l_pop_front(List *p)
{
	    if (p->head == NULL) {
        return;
    }

    Elm *temp = p->head;
    p->head = p->head->next;

    free(temp);
    p->len--;

    if (p->head == NULL) {
        p->tail = NULL;
    }
}

/* p-ийн зааж буй List-н төгсгөлөөс гаргана */
void l_pop_back(List *p)
{
	    if (p->head == NULL) {
        return;
    }

    if (p->head == p->tail) {
        free(p->head);
        p->head = NULL;
        p->tail = NULL;
        p->len = 0;
        return;
    }

    Elm *temp = p->head;

    while (temp->next != p->tail) {
        temp = temp->next;
    }

    free(p->tail);
    p->tail = temp;
    p->tail->next = NULL;

    p->len--;
}

/* p-ийн зааж буй List-н pos байрлалаас гаргана.
   pos болон түүнээс хойшхи элементүүд нэг байрлал урагшилна.
   pos байрлалаас гарах боломжгүй бол юу ч хийхгүй.
 */
void l_erase(List *p, int pos)
{
    if (pos < 0 || pos >= p->len) {
        return;
    }

    if (pos == 0) {
        l_pop_front(p);
        return;
    }

    if (pos == p->len - 1) {
        l_pop_back(p);
        return;
    }

    Elm *temp = p->head;

    for (int i = 0; i < pos - 1; i++) {
        temp = temp->next;
    }

    Elm *del = temp->next;
    temp->next = del->next;

    free(del);
    p->len--;;
}

/*
  p-ийн зааж буй List-н утгуудыг хэвлэнэ.
  Хамгийн эхний элементээс эхлэн дарааллаар, нэг мөрөнд
  нэг л элемент хэвлэнэ.
 */
void l_print(List *p)
{
     Elm *temp = p->head;

    while (temp != NULL) {
        printf("%d\n", temp->x);
        temp = temp->next;
    }
}

/*
  p-ийн зааж буй List-с x тоог хайн олдсон хаягийг буцаана.
  Олдохгүй бол NULL хаяг буцаана.
 */
Elm *l_search(List *p, int x)
{
	    Elm *temp = p->head;

    while (temp != NULL) {
        if (temp->x == x) {
            return temp;
        }

        temp = temp->next;
    }

    return NULL;
}
