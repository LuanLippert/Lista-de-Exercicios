#include <stdio.h>

void main() {
    // 1. Criamos as gavetas para guardar as medidas do terreno
    float larg_terreno, comp_terreno;
    
    // 2. Criamos as gavetas para guardar as medidas da casa
    float larg_casa, comp_casa;
    
    // 3. Criamos as gavetas para os resultados das nossas contas
    float area_terreno, area_casa, area_livre, pct_livre;
    
    // --- LENDO OS DADOS DO TERRENO ---
    printf("Digite a largura do terreno (em metros): ");
    scanf("%f", &larg_terreno); // O & diz para o 'scanf' guardar na gaveta certa!
    
    printf("Digite o comprimento do terreno (em metros): ");
    scanf("%f", &comp_terreno);
    
    // --- LENDO OS DADOS DA CASA ---
    printf("Digite a largura da casa (em metros): ");
    scanf("%f", &larg_casa);
    
    printf("Digite o comprimento da casa (em metros): ");
    scanf("%f", &comp_casa);
    
    // --- FAZENDO AS CONTAS ---
    area_terreno = larg_terreno * comp_terreno; // Conta de área: largura x comprimento
    area_casa = larg_casa * comp_casa;
    
    area_livre = area_terreno - area_casa;      // O que sobrou (o quintal) [cite: 42]
    
    // Dividimos a área livre pelo total do terreno e multiplicamos por 100 para dar a porcentagem! [cite: 42]
    pct_livre = (area_livre / area_terreno) * 100;
    
    // --- MOSTRANDO OS RESULTADOS ---
    printf("\n====== RESULTADOS ======\n");
    printf("Area total do terreno: %.2f m2\n", area_terreno);
    printf("Area ocupada pela casa: %.2f m2\n", area_casa);
    printf("Area livre (quintal): %.2f m2\n", area_livre); // Apresenta em metros quadrados [cite: 42]
    
    // Dica: usamos "%%" no final para o computador entender que queremos apenas desenhar o símbolo de % na tela!
    printf("Porcentagem de terreno livre: %.2f%%\n", pct_livre); // Apresenta em percentagem [cite: 42]
}