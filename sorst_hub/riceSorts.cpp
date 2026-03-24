// Сортировка простого выбора (по возрастанию)
void riceSelSrt(int* mass, int els) {
    for (int i = 0; i < els - 1; i++) {
        int minID = i;
        for (int j = i + 1; j < els; j++) {
            if (mass[j] < mass[minID]) {
                minID = j;
            }
        }

        if (minID != i) {
            int memb = mass[i];
            mass[i] = mass[minID];
            mass[minID] = memb;
        }
    }
}

// Сортировка вставками (по возрастанию)
void riceInsSrt(int* mass, int els) {
    for (int i = 1; i < els; i++) {
        int key = mass[i];
        int j = i - 1;

        while (j >= 0 && mass[j] > key) {
            mass[j + 1] = mass[j];
            j = j - 1;
        }
        mass[j + 1] = key;
    }
}

// Сортировка обменом (пузырьковая) (по возрастанию)
void riceBblSrt(int* mass, int els) {
    for (int i = 0; i < els - 1; i++) {
        bool swapD = false;

        for (int j = 0; j < els - 1 - i; j++) {
            if (mass[j] > mass[j + 1]) {
                int memb = mass[j];
                mass[j] = mass[j + 1];
                mass[j + 1] = memb;
                swapD = true;
            }
        }

        if (!swapD) {
            i = els;
        }
    }
}

// Сортировка Шелла (по возрастанию)
void riceShlSrt(int* mass, int els) {
    int difS = 1;
    while (difS < els / 3) { difS = difS * 3 + 1; }
    while (difS > 0) {
        for (int i = difS; i < els; i++) {
            int memb = mass[i];
            int j = i;

            while (j >= difS && mass[j - difS] > memb) {
                mass[j] = mass[j - difS];
                j -= difS;
            }

            mass[j] = memb;
        }
        difS /= 3;
    }
}

// Гномья сортировка (по возрастанию)
void riceGnmSrt(int* mass, int els) {
    int i = 0;
    while (i < els) {
        if (i == 0 || mass[i] >= mass[i - 1]) {
            i++;
        }
        else {
            int memb = mass[i];
            mass[i] = mass[i - 1];
            mass[i - 1] = memb;
            i--;
        }
    }
}

// Быстрая сортировка (по возрастанию) - вспомогательная функция
void quickSortRice(int* mass, int low, int high) {
    if (low < high) {
        int pivot = mass[high];
        int i = low - 1;

        for (int j = low; j < high; j++) {
            if (mass[j] <= pivot) {
                i++;
                int memb = mass[i];
                mass[i] = mass[j];
                mass[j] = memb;
            }
        }

        int memb = mass[i + 1];
        mass[i + 1] = mass[high];
        mass[high] = memb;
        int pi = i + 1;

        quickSortRice(mass, low, pi - 1);
        quickSortRice(mass, pi + 1, high);
    }
}

void riceQckSrt(int* mass, int els) {
    quickSortRice(mass, 0, els - 1);
}