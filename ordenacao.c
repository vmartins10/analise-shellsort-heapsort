#include <stdio.h>

// função para trocar dois valores
void trocar(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

// função para ajustar o heap
void heapify(int arr[], int n, int i)
{
    int maior;
    int esquerda;
    int direita;

    maior = i;
    esquerda = 2 * i + 1;
    direita = 2 * i + 2;

    // verifica se o filho da esquerda é maior
    if (esquerda < n && arr[esquerda] > arr[maior])
    {
        maior = esquerda;
    }

    // verifica se o filho da direita é maior
    if (direita < n && arr[direita] > arr[maior])
    {
        maior = direita;
    }

    // se o maior não for a raiz, troca e continua ajustando
    if (maior != i)
    {
        trocar(&arr[i], &arr[maior]);
        heapify(arr, n, maior);
    }
}

// algoritmo heapsort
void heapSort(int arr[], int n)
{
    int i;

    // constroi o max heap
    for (i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i);
    }

    // remove elementos do heap um por um
    for (i = n - 1; i >= 0; i--)
    {
        trocar(&arr[0], &arr[i]);

        // reorganiza o heap
        heapify(arr, i, 0);
    }
}

// algoritmo shellsort
void shellSort(int arr[], int n)
{
    int gap;
    int i;
    int j;
    int temp;

    // começa com um gap grande e vai diminuindo
    for (gap = n / 2; gap > 0; gap = gap / 2)
    {
        for (i = gap; i < n; i++)
        {
            temp = arr[i];

            // faz uma espécie de insertion sort com gap
            for (j = i; j >= gap && arr[j - gap] > temp; j = j - gap)
            {
                arr[j] = arr[j - gap];
            }

            arr[j] = temp;
        }
    }
}

// função para imprimir o vetor
void imprimir(int arr[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

int main()
{
    int vetor1[] = {30, 12, 45, 6, 18, 3};
    int vetor2[] = {30, 12, 45, 6, 18, 3};
    int n;

    n = 6;

    printf("vetor original:\n");
    imprimir(vetor1, n);

    printf("\nordenando com shellsort:\n");
    shellSort(vetor1, n);
    imprimir(vetor1, n);

    printf("\nordenando com heapsort:\n");
    heapSort(vetor2, n);
    imprimir(vetor2, n);

    return 0;
}
