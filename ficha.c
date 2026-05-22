#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#define ANSI_COR_AZUL     "\x1b[34m"
#define ANSI_COR_RESET    "\x1b[0m"
#define ANSI_COR_CIANO   "\x1b[36m"

//modificadores
int mod_forca;
int mod_destreza;
int mod_constituicao;
int mod_inteligencia;
int mod_sabedoria;
int mod_carisma;

void criarpersonagem();
void iniciojogo();
void ranking();
void telainicio();
void efeitinho(const char *texto);
void escolhalocal();
void festival();
void bruxaescolha();
void pracadoorgulho();
void fofocaguardas();
void fofocanobres();
void fontepraca();
void capela();


int main() {

    telainicio();

    return 0;
}

void telainicio() {

    int opcao;
    printf("\n\n");

    printf("====================================================================================================\n\n");

    printf("              ::::::::  :::::::::   ::::::::  ::::    ::: ::::::::::: ::::::::      :::      :::::::: \n");
    printf("            :+:    :+: :+:    :+: :+:    :+: :+:+:   :+:     :+:    :+:    :+:   :+: :+:   :+:    :+: \n");
    printf("           +:+        +:+    +:+ +:+    +:+ :+:+:+  +:+     +:+    +:+         +:+   +:+  +:+         \n");
    printf("          +#+        +#++:++#:  +#+    +:+ +#+ +:+ +#+     +#+    +#+        +#++:++#++: +#++:++#++ \n");
    printf("         +#+        +#+    +#+ +#+    +#+ +#+  +#+#+#     +#+    +#+        +#+     +#+        +#+ \n");
    printf("        #+#    #+# #+#    #+# #+#    #+# #+#   #+#+#     #+#    #+#    #+# #+#     #+# #+#    #+# \n");
    printf("         ########  ###    ###  ########  ###    #### ########### ########  ###     ###  ########  \n");

    printf("\n");

    printf("                                     :::::::::  ::::::::::\n");
    printf("                                     :+:    :+: :+:       \n");
    printf("                                     +:+    +:+ +:+       \n");
    printf("                                     +#+    +:+ +#++:++#  \n");
    printf("                                     +#+    +#+ +#+       \n");
    printf("                                     #+#    #+# #+#       \n");
    printf("                                     #########  ##########\n");

    printf("\n");

    printf("            ::::::::::: :::     ::: :::          :::::::::   ::::::::  :::::::::  ::::::::::    :::    \n");
    printf("                :+:     :+:   :+:  :+:          :+:    :+: :+:    :+: :+:    :+: :+:            :+:    \n");
    printf("                +:+      +:+ +:+   +:+          +:+    +:+ +:+    +:+ +:+    +:+ +:+            +:+    \n");
    printf("                +#+       +#++:    +#+          +#+    +:+ +#+    +:+ +#++:++#:  +#++:++#       +#+    \n");
    printf("                +#+        +#+     +#+          +#+    +#+ +#+    +#+ +#+    +#+ +#+            +#+    \n");
    printf("                #+#        #+#     #+#          #+#    #+# #+#    #+# #+#    #+# #+#            #+#    \n");
    printf("               #####       ###     ##########   #########   ########  ###    ### ##########     ###    \n");

    printf("\n");

    printf("====================================================================================================\n\n");

    printf("                            +-----------------------------+\n");
    printf("                            |                             |\n");
    printf("                            |       [1] NOVO JOGO         |\n");
    printf("                            |                             |\n");
    printf("                            |     [2] CARREGAR JOGO       |\n");
    printf("                            |                             |\n");
    printf("                            |        [3] RANKING          |\n");
    printf("                            |                             |\n");
    printf("                            |          [4] SAIR           |\n");
    printf("                            |                             |\n");
    printf("                            +-----------------------------+\n");

    printf("\n");

    printf("====================================================================================================\n\n");

    printf("                         \"A gloria aguarda os corajosos\"\n\n");

    printf("                              Desenvolvido por:\n");
    printf("                        Geovana Souza e Kaua Mendonca\n\n");

    printf("====================================================================================================\n");

    scanf("%d", &opcao);

    switch(opcao) {

        case 1:
            usleep(1000000);
            system("clear");
            criarpersonagem();
            break;

        case 2:
            //aindanaosabemosnemvamossabermasesperoqueumahoraagentesaiba
            break;

        case 3:
            usleep(1000000);
            system("clear");
            ranking();
            break;

        case 4:
            
            break;

        default:
            printf("Opcao invalida\n");
            telainicio();
    }

    usleep(3000000);

    system("clear");
}

int gerar_atributo() {

    int dados, soma, i;

    do {
        soma = 0;
        i = 1;
        while (i <= 4) 
        {
            dados = (rand() % 6) + 1;
            soma += dados;
            i++;
        }
    } while (soma < 8 || soma > 18);

    return soma;
}

int dado20(){
    int d20 = (rand()%20) +1;
    return d20;
}

//modificadores
int modfic( int atributo){
    int mod;
    if (atributo == 8 || atributo ==9) mod = -1;
    else if (atributo ==10 || atributo ==11 ) mod = 0;
    else if (atributo ==12 || atributo ==13 ) mod = 1;
    else if (atributo ==14 || atributo ==15 ) mod = 2;
    else if (atributo ==16 || atributo ==17 ) mod = 3;
    else if (atributo ==18 ) mod = 4;
    
    return mod;
    

}

void criarpersonagem() {


    int subraca; 
    char nome[101];
    getchar();
    printf("Escolha o nome do seu personagem: ");
    fgets(nome, 101, stdin);
    printf("\nO nome do seu personagem é: %s\n\n", nome);

    usleep(1000000);
    system("clear");

    int antecedente;
    printf("Escolha qual a sua história\n\n");
    printf("1.Acólito - passou a vida servindo templos e aprendendo sobre religião.\n");
    printf("2.Artista - vive de apresentações, música, dança ou entretenimento.\n");
    printf("3.Criminoso - conhece o submundo, furtos e atividades ilegais.\n");
    printf("4.Herói do povo - uma pessoa comum admirada por ajudar e proteger os outros.\n\n");
    scanf("%d", &antecedente);

    if(antecedente == 1) {
        printf("\nVocê escolheu acólito como seu antecedente! \n\n");
    }
    else if(antecedente == 2) {
        printf("\nVocê escolheu artista como seu antecedente! \n\n");
    }
    else if(antecedente == 3) {
        printf("\nVocê escolheu criminoso como seu antecedente! \n\n");

    }
    else if(antecedente == 4) {
        printf("\nVocê escolheu herói do povo como seu antecedente! \n\n");
    }

    usleep(1000000);
    system("clear");

    int raca;

    printf("Escolha de qual povo ou espécie seu personagem veio?\n\n");
    printf("1.Halflings, são pequenos, ágeis e sortudos, preferem inteligência e discrição à força.\n");
    printf("2.Humanos, são versáteis e adaptáveis, conseguem seguir qualquer caminho com facilidade.\n");
    printf("3.Elfos, são elegantes e ligados à magia e à natureza, possuem grande agilidade e sentidos aguçados.\n");
    printf("4.Tieflings, são marcados por uma herança demoníaca, possuem aparência exótica e talentos mágicos naturais.\n\n");

scanf("%d", &raca);

switch(raca) {

    case 1: {
        printf("\nVocê escolheu halfling como sua raça!\n\n");

        int subraca;

        printf("\nAgora escolha sua subraça\n");
        printf("1.Robusto (mais tank e resistente)\n");
        printf("2.Pés leves (mais furtivo e social)\n");

        scanf("%d", &subraca);

        switch(subraca) {

            case 1:
                printf("\nVocê escolheu robusto como sua subraça!\n");
                break;

            case 2:
                printf("\nVocê escolheu pés leves como sua subraça!\n");
                break;

            default:
                printf("Opção inválida!\n");
        }

        break;
    }

    case 2:
        printf("\nVocê escolheu humano como sua raça!\n");
        break;

    case 3:
        printf("\nVocê escolheu elfo como sua raça!\n");
        break;

    case 4:
        printf("\nVocê escolheu tiefling como sua raça!\n");
        break;

    default:
        printf("Opção inválida!\n");
}

    
    usleep(1000000);
    system("clear");

    int classe;
    printf("Escolha qual é o papel do seu personagem na aventura?\n\n");
    printf("1.Guerreiro, luta usando espada e armadura.\n");
    printf("2.Ladino, luta com ataques furtivos (e é bom em roubar).\n");
    printf("3.Mago, luta usando magia e feitiços.\n\n");
    
    scanf("%d", &classe);
    
    if(classe == 1) {
    printf("\nVocê escolheu guerreiro como sua classe! \n");
    }
    else if(classe == 2) {
    printf("\nVocê escolheu ladino como sua classe! \n");
    }
    else if(classe == 3) {
    printf("\nVocê escolheu mago como sua classe! \n");
    }
     else {
        printf("Opção invalida!\n");
     }

      //dado
    int dado;
    srand(time(NULL));
    dado = rand() % 6 + 1;


    float deslocamento;
    int pontos_vida;
    //atributos
    int dados, forca, destreza, constituicao, inteligencia, sabedoria, carisma, i, soma;
    srand(time(NULL));


     //halfling
    if(raca == 1){

        deslocamento = 7.5;

        forca = gerar_atributo();
        inteligencia = gerar_atributo();
        sabedoria = gerar_atributo();
        constituicao = gerar_atributo();
        carisma = gerar_atributo();

        // bônus racial
        destreza = gerar_atributo() + 2;

        //sub-raças
        if(subraca == 1){
            constituicao += 1;
        }

        if(subraca == 2){
            carisma += 1;
        }
    }
    //humano
    if(raca == 2){

        deslocamento = 9.0;

        forca = gerar_atributo() + 1;
        carisma = gerar_atributo() + 1;
        destreza = gerar_atributo() + 1;
        constituicao = gerar_atributo() + 1;
        sabedoria = gerar_atributo() + 1;
        inteligencia = gerar_atributo() + 1;
    }
    //elfo
    if(raca==3) {
        deslocamento= 9.0;
        forca = gerar_atributo() ;
        carisma = gerar_atributo();
        destreza= gerar_atributo() +2;
        constituicao = gerar_atributo();
        sabedoria = gerar_atributo();
        inteligencia= gerar_atributo() +1;
    }
    //tiefling
    if(raca==4) {
        deslocamento= 9.0;
        forca = gerar_atributo() ;
        carisma= gerar_atributo() +2;
        destreza= gerar_atributo() +2;
        constituicao = gerar_atributo();
        sabedoria = gerar_atributo();
        inteligencia = gerar_atributo() +1;
    }
    
    int mod_forca = modfic(forca), mod_destreza = modfic(destreza), mod_constituicao = modfic(constituicao);
    int mod_inteligencia = modfic(inteligencia), mod_sabedoria = modfic(sabedoria), mod_carisma = modfic(carisma);

    //pontos de vida
    int vida;
    if(classe == 1) {
        vida=14;
    }
    else if(classe == 2) {
        vida=12;
    }
    else if(classe == 3) {
        vida=10;
    }

   usleep(1000000);
    system("clear");
    
    printf("\n\t**********TABELA DE PERSONAGEM**********\n\n");
    printf("\n\t%s", nome);
    printf("\n\tPontos de vida: %d", vida);
    printf("\n\tBônus de proficiência: +2\n");
    printf("\n");
    printf("\tDeslocamento : %.2f\n ", deslocamento);
    printf("\n");
    printf("\tFORCA = %d\n", forca);
    printf("\tDESTREZA = %d\n", destreza);
    printf("\tINTELIGENCIA = %d\n", inteligencia);
    printf("\tCONSTITUICAO = %d\n", constituicao);
    printf("\tCARISMA = %d\n", carisma);
    printf("\tSABEDORIA = %d\n", sabedoria);
    printf("\n");
    printf("\n");
    printf("  +------------------+    +----------------------+\n");
    printf("  |  [1]  > Jogar    |    |  [2]  ~ Voltar inicio|\n");
    printf("  +------------------+    +----------------------+\n");
    printf("\n");
    

    int escolha;
    printf("Escolha:");
    scanf("%d",&escolha);

    switch (escolha){
        case 1: {
            usleep(1000000);
            system("clear");
            iniciojogo();
            break;
        }
        case 2: {
            usleep(1000000);
            system("clear");
            telainicio();
            break;
        }
    }
    return ;

}

void efeitinho(const char *texto) {
    int i = 0;

    while (texto[i] != '\0') {
        putchar(texto[i]);
        fflush(stdout); 
        usleep(30000);  
        i++;
    }
}

void iniciojogo() {
    efeitinho("Voce chega a Til'dorei com Pablut apos dias de viagem.\n");
    efeitinho("A cidade esta em festa, cheia de musica, luzes e pessoas.\n");
    efeitinho("Mas o clima nao e totalmente alegre...\n");
    efeitinho("Moradores cochicham e guardas parecem tensos.\n\n");

    efeitinho("Pablut ajusta a mochila nas costas e solta uma risada curta.\n");
    efeitinho(ANSI_COR_AZUL"\"Cidade grande sempre tem duas coisas: problema politico e bebida cara.\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_AZUL"\"E pelo jeito Til'Dorei conseguiu juntar os dois.\"\n\n"ANSI_COR_RESET);

    efeitinho("Após alguns minutos caminhando pelas ruas movimentadas,\n");
    efeitinho("voce chega em uma bifurcacao.\n\n");

    efeitinho("A estrada da esquerda desce em direcao ao coracao do festival.\n");
    efeitinho("Luzes coloridas iluminam tendas lotadas,\n");

    efeitinho("Ja o caminho da direita leva ate a famosa Praca do Orgulho.\n");
    efeitinho("Grandes estatuas observam os viajantes,\n\n");
  
    escolhalocal();
    return;
}
   
void escolhalocal(){
    efeitinho("[1] Ir para o Festival\n");
    efeitinho("[2] Ir para a Praca do Orgulho\n\n");

    int escolha;
    scanf("%d", &escolha);


    switch(escolha) {

        case 1:
            usleep(1000000);
            system("clear");
              festival ();
            break;

        case 2:
            usleep(1000000);
            system("clear");       
            pracadoorgulho();
            break;

        default:
            printf("Escolha invalida.\n");
            return;
    }
}

void festival (){

    efeitinho("Voce segue para o festival.\n");
    efeitinho("As ruas estao cheias de musica, fogo e cheiro de comida.\n");
    efeitinho("Pessoas dancam enquanto mercadores gritam ofertas.\n\n");

    efeitinho("Pablut sorri.\n");
    efeitinho(ANSI_COR_AZUL"\"Agora sim um lugar civilizado.\"\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_AZUL"\"Bebida cara e gente fazendo escolhas ruins.\"\n\n"ANSI_COR_RESET);

    efeitinho("Entre as barracas coloridas\n");
    efeitinho("Uma pequena tenda escura afastada do festival chama sua atenção.\n");

    efeitinho("Pablut encara a barraca.\n");
    efeitinho(ANSI_COR_AZUL"\"Invocadores sempre sabem dos rumores...\"\n\n"ANSI_COR_RESET);

    efeitinho("Voce entra na tenda.\n");
    efeitinho("Uma velha observa voces no fundo da barraca.\n\n");

    efeitinho(ANSI_COR_CIANO"\"A cidade esta inquieta esses tempos...\"\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_CIANO"\"As pessoas temem o que nao entendem.\"\n\n"ANSI_COR_RESET);

    efeitinho("Pablut cruza os bracos.\n");
    efeitinho(ANSI_COR_AZUL"\"Esta acontecendo uma grande comoção nessa cidade.\"\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_AZUL"\"Qual e a historia?\"\n\n"ANSI_COR_RESET);

    efeitinho("A velha pega um pequeno frasco vermelho.\n");
    efeitinho(ANSI_COR_CIANO "\"Informacoes custam caro.\"\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_CIANO "\"Comprem isto e talvez eu fale.\"\n\n"ANSI_COR_RESET);

    efeitinho("[1] Comprar a poção\n");
    efeitinho("[2] Voltar para o bifurcação\n\n");

    int pocao;
    scanf("%d",&pocao);
    switch(pocao){
        case 1:{
            usleep(1000000);
            system("clear");
            bruxaescolha();
            break;
        } 
        case 2:{
            usleep(1000000);
            system("clear");
            escolhalocal();                       
            break;
        }
        default:
            printf("Escolha invalida.\n");
            return;
    }

return;
}

void bruxaescolha(){
            
    efeitinho("Você suspira e entrega algumas moedas.\n");
    efeitinho(ANSI_COR_AZUL"\"Pronto. Agora desembucha.\"\n\n"ANSI_COR_RESET);

    efeitinho(ANSI_COR_CIANO  "\"Teve uma aparição de um aasimar.\"\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_CIANO  "\"Aasimar sao seres de sangue celestial.\"\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_CIANO"\"Raramente vivem perto de cidades.\"\n\n"ANSI_COR_RESET);

    efeitinho(ANSI_COR_CIANO "\"Mas este apareceu ha poucos dias na capela.\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_CIANO "Foi um massacre.\"\n\n"ANSI_COR_RESET);

    efeitinho(ANSI_COR_CIANO "\"Ele repetia apenas uma coisa...\"\n"ANSI_COR_RESET);
    efeitinho(ANSI_COR_CIANO "\"Algo sobre sua irma.\"\n\n"ANSI_COR_RESET);

    efeitinho("Pablut olha para voce.\n");
    efeitinho(ANSI_COR_AZUL"Bem, vamos se meter nessa?\n\n"ANSI_COR_RESET);

    efeitinho("[1] Ir até a capela\n");
    efeitinho("[2] Voltar para o bifurcação\n\n");

    int capelaescolha;
    switch(capelaescolha){

        case 1:{
            usleep(1000000);
            system("clear");
            capela();
            break;
        }
        case 2:{
            usleep(1000000);
            system("clear");
            escolhalocal();
            break;
        }
        default:
            printf("Escolha invalida.\n");
            return;
    }

    return;
}
 
void escolhapraca(){
    int praca;

    efeitinho("[1] Ouvir os guardas \n");
    efeitinho("[2] Ouvir os nobres\n");
    efeitinho("[3] Inspecionar fonte\n\n");

    scanf("%d",&praca);

    int rolagem;

    switch(praca){
        case 1:{
            usleep(1000000);
            system("clear");
            efeitinho("[1]Fazer teste de percepcao\n[2]Voltar para praca\n");
            scanf("%d",&rolagem);
            switch(rolagem){
                case 1:{
                    usleep(1000000);
                    system("clear");
                    fofocaguardas();
                    break;
                }
                case 2:{
                    usleep(1000000);
                    system("clear");
                    escolhapraca();
                    break;
                }

            }
            break;
        }
        case 2:{
            usleep(1000000);
            system("clear");
            fofocanobres();
            break;
        }
        case 3:{
            usleep(1000000);
            system("clear");
            fontepraca();
            break;
        }
        default:
            printf("Escolha invalida.\n");
            return;
    }
}

void pracadoorgulho(){
    efeitinho("Voce chega a praca principal de Til'dorei.\n");
    efeitinho("O som de musicas do festival ainda ecoa ao fundo, mas aqui o ambiente e mais tenso.\n");
    efeitinho("No centro, uma fonte antiga jorra agua cristalina, cercada por bandeiras da cidade.\n\n");

    efeitinho("A esquerda, um grupo de guardas conversa em tom baixo, sempre olhando ao redor.\n");
    efeitinho("A direita, nobres circulam e conversam entre si.\n\n");

    escolhapraca();

    return;
}


void fofocaguardas(){

    int resultado=dado20()+mod_sabedoria;

    if (resultado <=10){
        char msg[100];
        sprintf(msg, "Resultado do dado=%d\nVoce falhou no teste!!", resultado);
        efeitinho(msg);
        usleep(2000000);
        system("clear");
        escolhapraca();
    }else{
        char msg[100];
        sprintf(msg, "Resultado do dado=%d\nVoce passou no teste!!\n", resultado);
        efeitinho(msg);
        efeitinho("Voce se aproxima o suficiente para ouvir os guardas.\n\n");
        efeitinho(ANSI_COR_CIANO"GUARDA: 'Nao deixem civis se aproximarem da capela... ordens diretas da ordem.'\n"ANSI_COR_RESET);
        efeitinho(ANSI_COR_CIANO"GUARDA: 'Se alguem insistir, detencao imediata.'\n\n"ANSI_COR_RESET);
        efeitinho("....\n");
        efeitinho("Pablut olha na direcao da capela, meio desconfiado.\n");
        efeitinho(ANSI_COR_AZUL"Pablut: 'O que voce acha... deveriamos ir ate la e ver o que esta acontecendo?'\n\n"ANSI_COR_RESET); 
        int guardas;
        efeitinho("[1] Ir ate a capela\n");
        efeitinho("[2] Voltar para bifurcação\n\n");
        scanf("%d",&guardas);
        switch(guardas){

            case 1:{
                usleep(1000000);
                system("clear");
                capela();
                break;
            }
            case 2:{
                usleep(1000000);
                system("clear");
                escolhalocal();
                break;
            }
            default:
                printf("Escolha invalida.\n");
                return;
        }
    }

    return;
}

void fofocanobres(){



}

void fontepraca(){
    efeitinho("A agua cai em camadas suaves, refletindo as luzes do festival ao redor.\n");
    efeitinho("Moedas antigas brilham no fundo, jogadas por viajantes e devotos em busca de sorte ou milagres.\n");
    efeitinho("O som da agua corrente se mistura com as conversas baixas da cidade...\n\n");

    efeitinho("Pablut observa a fonte por alguns segundos em silencio.\n");
    efeitinho(ANSI_COR_AZUL"Essa cidade... tem algo estranho. Nao e so festa.\n\n"ANSI_COR_RESET);

    int fonteprac;
    efeitinho("[1] Retornar a praca\n\n");
    scanf("%d",&fonteprac);
    if(fonteprac==1){
        pracadoorgulho();
    }

}

void capela(){

}


void ranking() {
    printf("Ranking abrindo...\n");
}
