// --- Fonte de Dados (Lista Desordenada) ---
const float predefinedTemperatures[] = {
  25.1, 26.5, 24.8, 28.0, 30.2, 29.5, 22.1, 23.4, 45.0, 32.5
};

// Calcula o número total de valores a serem ordenados
const int NUM_VALUES = sizeof(predefinedTemperatures) / sizeof(predefinedTemperatures[0]);

// --- Lista onde os valores serão armazenados e ordenados ---
float sortedList[NUM_VALUES]; 
int sortedCount = 0;          // Número de itens já inseridos e ordenados
int dataIndex = 0;            // Índice para percorrer a lista original

// --- Variáveis para o cálculo da média ---
float somaDasTemperaturas = 0.0;
float media = 0.0;


void setup() {
  Serial.begin(9600);
  while (!Serial) {
    
  }

  Serial.println(" Ordenação, Remoção de Extremos e Cálculo de Média");
  
  // Imprime a lista original
  Serial.println("\nLista Original (Desordenada):");
  for (int i = 0; i < NUM_VALUES; i++) {
    Serial.print(predefinedTemperatures[i], 2);
    Serial.print("  ");
  }

}


void loop() {
  //Processo de ordenação
  if (dataIndex < NUM_VALUES) {
    delay(1500); 

    // Pega o próximo valor da lista original
    float newValue = predefinedTemperatures[dataIndex];
    dataIndex++;

    Serial.print("\nInserindo o valor: ");
    Serial.println(newValue, 2);

    // Aplicação do Insertion Sort
    int position = sortedCount;
    while (position > 0 && sortedList[position - 1] > newValue) {
      sortedList[position] = sortedList[position - 1];
      position--;
    }
    sortedList[position] = newValue;
    sortedCount++;

    // Imprime a lista ordenada atual
    Serial.println("Estado atual da lista ordenada:");
    printSortedList();
    

 
  } else {
   
    Serial.println("Lista final ordenada:");
    printSortedList();
    

    // Remover o menor e o maior valor da lista já ordenada
    if (sortedCount >= 2) { 
      delay(2000); // Pausa antes de remover
      Serial.println("\nRemovendo o menor e o maior valor...");

      for (int i = 0; i < sortedCount - 1; i++) {
        sortedList[i] = sortedList[i + 1];
      }
      sortedCount -= 2;
    }
    
    // Imprime a lista final após a remoção
    Serial.println("\nLista final após remover os extremos:");
    printSortedList();
    
    // Calcular a média dos valores restantes
    somaDasTemperaturas = 0.0; 
    for (int i = 0; i < sortedCount; i++){
      somaDasTemperaturas += sortedList[i];
    }
    
      media = somaDasTemperaturas / sortedCount;
    
    //  Imprime o resultado final da média
    Serial.print("\nA média dos valores é: ");
    Serial.println(media, 2);
  

    // Trava o loop para não repetir
    while(true); 
  }
}

// Função auxiliar para imprimir a lista
void printSortedList() {
  if (sortedCount == 0) {
    Serial.println("A lista está vazia.");
    return;
  }
  
  for (int i = 0; i < sortedCount; i++) {
    Serial.print(sortedList[i], 2);
    Serial.print("  ");
  }
  Serial.println();
}