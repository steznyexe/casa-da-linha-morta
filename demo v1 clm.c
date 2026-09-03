#include <stdio.h>

int main() {
    
    
//VARIÁVEIS

    //menu
    int primeiraVez = 1, opcaoMenu=0;
    char menu;

    //variáveis da primeira decisão (item inicial)
    int priItem, pritentativas=0, lanterna=0, punhal=0, radio=0;
    
    //variável da escolha do nome do jogador
    char nome[20];
    
    //variáveis da segunda decisão (ambiente a ser explorado)
    int quarto, ultquarto=0, quartosExplorados=0, segtentativas=0, visitaquartoAnna=0; 
    int quartoAnna=0, visitaLaboratorio=0, laboratorio=0, visitaEscritorio=0, escritorio=0;
    
    //variáveis da cena especial
    int esconderijo, morte=0;
    
    //variáveis do jardim fechado
    int aproximar, decFinal;
    
    //finais
    int final=0, finalExperimentoFracassado=0, finalTresIrmas=0, finalAnna=0, finalPrecoLiberdade=0, finalRealidade=0, finalPassaroLivre=0;
    
    do {
        
        if(primeiraVez == 0) {
            
            //MENU
            printf("\n\t\t\033[38;5;219m⏔⏔⏔ ꒰ ᧔ෆ᧓ ꒱ ⏔⏔⏔");
            printf("\n\n\t\t=== MENU ===");
            printf("\n\t\t1 - Novo Jogo");
            printf("\n\t\t2 - Finais");
            printf("\n\t\t0 - Sair\n\n\t");
            
            printf("\033[38;5;206m");
            scanf("%d", &opcaoMenu);
            printf("\033[0m");
            
            if(opcaoMenu == 0) {
                break;
            }
            
            if(opcaoMenu == 2) {
                
                // mostrar finais
                printf("\n\n\t\033[38;5;219mʚଓ FINAIS DESBLOQUEADOS ⋆ 𐙚 ̊\n");
                
                if (finalTresIrmas) {
                    printf("\n\t[✓] As Três Irmãs"); // caso tenha adquirido o final
                } else {
                    printf("\n\t[ ] As Três Irmãs"); // caso NÃO tenha adquirido o final
                }
                
                if (finalExperimentoFracassado) {
                    printf("\n\t[✓] Experimento Fracassado"); // caso tenha adquirido o final
                } else {
                    printf("\n\t[ ] Experimento Fracassado"); // caso NÃO tenha adquirido o final
                }
                
                if (finalAnna) {
                    printf("\n\t[✓] ❝ANNA❞"); // caso tenha adquirido o final
                } else {
                    printf("\n\t[ ] ❝ANNA❞"); // caso NÃO tenha adquirido o final
                }
                
                if (finalPrecoLiberdade) {
                    printf("\n\t[✓] O Preço da Liberdade"); // caso tenha adquirido o final
                } else {
                    printf("\n\t[ ] O Preço da Liberdade"); // caso NÃO tenha adquirido o final
                }
                
                if (finalRealidade) {
                    printf("\n\t[✓] Realidade?"); // caso tenha adquirido o final
                } else {
                    printf("\n\t[ ] Realidade?"); // caso NÃO tenha adquirido o final
                }
                
                if (finalPassaroLivre) {
                    printf("\n\t[✓] Pássaro Livre"); // caso tenha adquirido o final
                } else {
                    printf("\n\t[ ] Pássaro Livre"); // caso NÃO tenha adquirido o final
                }
                
                printf("\033[0m\n\n");
                continue;
            }
        }
            
        primeiraVez = 0;
        
        //VARIÁVEIS
        
        //menu
        int primeiraVez = 1, opcaoMenu=0;
        char menu;
        
        //variáveis da primeira decisão (item inicial)
        int priItem, pritentativas=0, lanterna=0, punhal=0, radio=0;
        
        //variável da escolha do nome do jogador
        char nome[20];
        
        //variáveis da segunda decisão (ambiente a ser explorado)
        int quarto, ultquarto=0, quartosExplorados=0, segtentativas=0, visitaquartoAnna=0; 
        int quartoAnna=0, visitaLaboratorio=0, laboratorio=0, visitaEscritorio=0, escritorio=0;
        
        //variáveis da cena especial
        int esconderijo, morte=0;
        
        //variáveis do jardim fechado
        int aproximar, decFinal;
        
        //ATO 1
        
        printf("\n\t\t\t\t───୨ৎ───");
        printf("\n\t\t\t   ATO 1 - O DESPERTAR");
        
        //texto reflexivo inicial
        printf("\n\n\tO que faz uma família ser uma \033[38;5;219mfamília\033[0m?");
        printf("\n\n\tSangue?");
        printf("\n\tMemórias?");
        printf("\n\tOu apenas a decisão de \033[48;5;0mpermanecer ao lado de alguém\033[0m?");
        
        printf("\n\n\t\t...");
        
        printf("\n\n\t\033[38;5;219m𖦹.  Você abre os olhos.\033[0m");
            
        //momento em que jogador acorda
        printf("\n\n\tAo recuperar a nitidez, você nota estar deitada no chão, em um ambiente ");
        printf("\n\tfechado, sem janela ou circulação de ar, mas suas mãos estão presas por cordas.");
        
        printf("\n\n\t\t\033[38;5;206m❝O quê?❞\033[0m — A primeira coisa em que pensou.");
        
        printf("\n\n\tCom um pouco de tontura, você se levanta, vai em direção à quina da mesa, e");
        printf("\n\tforça as cordas para baixo, que deslizam pelas suas mãos com dificuldade.");
        
        printf("\n\n\t\033[38;5;219mVocê se soltou.\033[0m\n");
        
        
        //escolha entre três objetos    
        printf("\n\n\tAo observar a mesa, você encontra dois objetos: uma \033[38;5;206mlanterna\033[0m, e um \033[38;5;206mpunhal\033[0m.");
        printf("\n\tUm chiado debaixo da mesa chama sua atenção.");
        printf("\n\tAo levantar o pano, você encontra um \033[38;5;206mrádio\033[0m derrubado.");
    
        printf("\n\n\tEscolha entre um dos três objetos para levar consigo:");
        printf("\n\t\t1 - Lanterna");
        printf("\n\t\t2 - Punhal");
        printf("\n\t\t3 - Rádio\n\n\t");
        printf("\033[38;5;206m");
        scanf("%d", &priItem); 
        printf("\033[0m");
        
        //caso não escolha um número válido
        while(priItem != 1 && priItem != 2 && priItem != 3) {
            pritentativas++;
            
            printf("\n\n\tVocê parece indecisa...");
            
            if(pritentativas >= 2) {
                printf("\n\n\t\tO tempo acabou.");
                printf("\n\t\tVocê pega o primeiro objeto que sente nas mãos.");
                
                printf("\n\t\t\033[38;5;206mLanterna\033[0m\033[38;5;219m adquirida automaticamente.\033[0m\n");
                lanterna = 1;
                break;
            }
        
            printf("\n\n\tPense novamente.");
            printf("\n\t\t1 - Lanterna");
            printf("\n\t\t2 - Punhal");
            printf("\n\t\t3 - Radio\n\n\t");
            printf("\033[38;5;206m");
            scanf("%d", &priItem);
            printf("\033[0m");
        }
        
        //caso escolha um número válido
        if(priItem == 1) {
            lanterna = 1;
            printf("\n\tVocê adquiriu a \033[38;5;206mlanterna\033[0m.\n");
        } else if(priItem == 2) {
            punhal = 1;
            printf("\n\tVocê adquiriu o \033[38;5;206mpunhal\033[0m.\n");
        } else if(priItem == 3) {
            radio = 1;
            printf("\n\tVocê adquiriu o \033[38;5;206mrádio\033[0m.\n");
        }
        
        //saindo do quarto
        printf("\n\n\tCom o objeto em mãos, você sai daquele quarto.");
        printf("\n\tAo cruzar a porta, você se depara com um corredor.");
        printf("\n\tNele, um espelho. . .");
        printf("\n\tA garota no reflexo parece tão perdida quanto você.");
        
        printf("\n\n\t\t\033[38;5;206m❝Quem sou eu?❞");
        printf("\n\n\t\t");
        scanf("%19s", nome);
        printf("\033[0m");
        
        printf("\n\n\t\033[38;5;219m%s. . .\033[0m Sim.", nome);
        printf("\n\tPelo menos, é o nome que você se lembra.");
        
        //TÍTULO DO JOGO
        printf("\n\n\n\t\t\033[38;5;219m░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░░░░███░░░░░░░░░███░░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░░░██░██░░░░░░░██░██░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░░░██░██░░░░░░░██░██░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░░░██░██░░░░░░░██░██░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░████████████████████░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░██░░░░░░░░░░░░░░░░░░██░░░░░░░░░░░░░");
        printf("\n\t\t░░░██░░████████████████░░██░░░░░░░░░░░░");
        printf("\n\t\t░░██░░██░███░░██░███░░██░░██░░░░░░░░░░░");
        printf("\n\t\t░░██░░██░░░░░░██░░░░░░██░░██████░░░░░░░");
        printf("\n\t\t░░░██░░████████████████░░██░░░░██░░░░░░");
        printf("\n\t\t░░░░██░░░░░░░░░░░░░░░░░░███░░░░██░░░░░░");
        printf("\n\t\t░░░░░████████████████████░░█████░░░░░░░");
        printf("\n\t\t░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░ ﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌░░░░░");
        printf("\n\t\t░░░ 𖦹. A CASA DA LINHA MORTA 𖦹.   ░░░░░");
        printf("\n\t\t░░░ ﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌﹌░░░░░");
        printf("\n\t\t░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░░░░░░░░░░░░░DEMO░░░░░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░░░░░░░░POR STHEFANNY░░░░░░░░░░░░░░");
        printf("\n\t\t░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░\033[0m");
    
        //ATO 2
        printf("\n\n\n\t\t\t\t───୨ৎ───");
        printf("\n\t\t\t   ATO 2 - A EXPLORAÇÃO");
        
        //próximo ambiente a ser explorado
        printf("\n\n\tNo corredor, há 3 portas:");
        printf("\n\t\t1 - Porta 1");
        printf("\n\t\t2 - Porta 2");
        printf("\n\t\t3 - Porta 3");
        printf("\n\tOu, você pode simplesmente descer as escadas. (digite 0)");
        
        printf("\n\tQue decisão você toma, %s? ", nome);
        printf("\033[38;5;206m");
        scanf("%d", &quarto);
        printf("\033[0m");
        
        //escolha das portas
        while (quarto!=0) {
        
        
            //se digitar um número inválido
            while (quarto != 0 && quarto != 1 && quarto != 2 && quarto != 3) {
            
                segtentativas ++;
                
                printf("\n\n\tVocê parece indecisa...");
                
             
                if (segtentativas >= 2) {
                    printf("\n\n\tSua mão treme ao se aproximar da maçaneta das três portas.");
                    printf("\n\tVocê decide não abrir nenhuma.");
                
                    segtentativas = 0;
                    
                    // para descer as escadas
                    quarto = 0;
                    break;
                }
                
                
                
                printf("\n\tEscolha novamente.\n\t");
                printf("\n\t\t1 - Porta 1");
                printf("\n\t\t2 - Porta 2");
                printf("\n\t\t3 - Porta 3");
                printf("\n\tOu, você pode simplesmente descer as escadas. (digite 0)");
            
                printf("\033[38;5;206m");
                scanf("%d", &quarto);
                printf("\033[0m");
            }
            
            //se a porta escolhida for a primeira
            if (quarto == 1) {
                ultquarto = 1;
                
                printf("\n\n\tVocê descobriu um \033[38;5;206mquarto feminino\033[0m.");
                quartoAnna = 1;
                
                if (visitaquartoAnna == 0) {
                
                    //descrição do ambiente
                    printf("\n\n\tO quarto é espaçoso, com uma cama king size com coelhos de pelúcia,");
                    printf("\n\tum guarda-roupa grande de madeira rosa com vários vestidos de alta costura.");
                    
                    //cena da caixinha de música
                    printf("\n\n\tNa mesa do centro do quarto, há uma \033[38;5;219mcaixa música de porcelana\033[0m.");
                    printf("\n\tQuando você a abre, uma melodia linda e baixa é tocada, enquanto uma bailarina");
                    printf("\n\tde saia branca gira graciosamente.");
                    
                    printf("\n\n\t\033[38;5;219m𖦹.Você aprende a melodia.\033[0m\n");
                    
                    quartosExplorados ++;
                    
                    
                }
                
                //se você entrar novamente no mesmo quarto
                if (visitaquartoAnna == 1) {
                    printf("\n\n\tNão há nada de novo neste quarto.");
                    printf("\n\tA melodia aprendida ecoa em sua mente. . .");
                }
                
                visitaquartoAnna ++;
                
                if(quartosExplorados >= 2) {
                    break;
                }
                
                printf("\n\n\tEscolha a próxima porta para entrar. ");
                printf("\033[38;5;206m");
                scanf("%d", &quarto);
                printf("\033[0m");
            }
        
            //se a porta escolhida for a segunda
            else if (quarto == 2) {
                ultquarto = 2;
                
                printf("\n\n\tVocê descobriu um \033[38;5;206mlaboratório\033[0m.");
                laboratorio = 1;
                
                if (visitaLaboratorio == 0) {
                    
                    //descrição do ambiente
                    printf("\n\n\tO espaço possui uma cadeira com cintos nos braços, provavelmente para");
                    printf("\n\t\033[48;5;0mprender alguém\033[0m. Você arrepia ao se imaginar amarrada lá.");
                    
                    printf("\n\n\tTambém há um pentagrama com um líquido rosado no centro do laboratório.");
                    printf("\n\tNa bancada de pedra, você vê um frasco com aparentemente o mesmo líquido do chão.");
                    
                    printf("\n\n\tHá uma lista em cima da bancada com comparação de DNA entre 'Anna' e 'objeto 01',");
                    printf("\n\t'objeto 02', 'objeto 03', 'objeto 04' . . . e \033[38;5;219m'objeto 176 (em andamento)'\033[0m.");
                    
                    printf("\n\n\tTambém há uma barra de balé na parede. Você se pergunta se as paredes serem");
                    printf("\n\tfeitas com um material que impede passagem de som está associado à barra ou à");
                    printf("\n\tcadeira no canto da sala.\n");
                    
                    quartosExplorados ++;
                    
                    
                }
            
                //se você entrar novamente no laboratório
                if (visitaLaboratorio == 1) {
                    printf("\n\n\tNão há nada de novo neste laboratório improvisado.");
                    printf("\n\tA cadeira te deixa mais desconfortável do que o pentagrama no chão.");
                }
            
                visitaLaboratorio ++;
            
                if(quartosExplorados >= 2) {
                    break;
                }
            
                printf("\n\n\tEscolha a próxima porta para entrar. ");
                printf("\033[38;5;206m");
                scanf("%d", &quarto);
                printf("\033[0m");
            }
        
            //se a porta escolhida for a terceira
            else if (quarto == 3) {
                ultquarto = 3;
            
                printf("\n\n\tVocê descobriu um \033[38;5;206mescritório\033[0m.");
                escritorio = 1;
            
                if (visitaEscritorio == 0) {
                
                    //descrição do ambiente
                    printf("\n\n\tO local não é grande. Possui um armário ao lado da porta, e várias caixas ao lado,");
                    printf("\n\tempilhadas de uma forma desorganizada. nas paredes, armários com vários livros grossos.");
                
                    printf("\n\n\tNo centro, uma mesa com pastas jogadas, uma caneca com um café já frio, e um telefone");
                    printf("\n\tencaixado no gancho.");
                
                    printf("\n\n\tAs pastas chamam sua atenção.");
                    
                    printf("\n\n\tO primeiro documento é um contrato de uso de equipamentos e produtos fornecidos pela");
                    printf("\n\tempresa AMBER CORPORATION. ");
                
                    //informações sobre o passado
                    printf("\n\n\tJá o segundo, é uma lista extensa com vários nomes, todos femininos, com informações");
                    printf("\n\t semelhantes, como o padrão de idade entre 10 e 14, e lista de parentes menor que 2.");
                    printf("\n\n\tNa última página, seus olhos arregalam: '%s (atual)', com origem em uma cidade", nome);
                    printf("\n\tcom 114 habitantes, e com apenas um parente: Tânia Salvadore.");
                
                    printf("\n\n\tEsse nome faz seu coração bater mais forte. Você leva a mão ao peito, com uma sensação");
                    printf("\n\tde familiaridade e nostalgia, mesmo sem fazer ideia de quem é essa mulher associada a você.\n");
                
                    quartosExplorados ++;
                
                
                }
            
                //se visitar esse quarto novamente
                if (visitaEscritorio == 1) {
                    printf("\n\n\tNão há nada de novo neste escritório.");
                    printf("\n\tAs informações descobertas fazem sua cabeça doer.");
                }
            
                visitaEscritorio ++;
            
                if(quartosExplorados >= 2) {
                    break;
                }
            
                printf("\n\n\tEscolha a próxima porta para entrar. ");
                printf("\033[38;5;206m");
                scanf("%d", &quarto);
                printf("\033[0m");
            }
        
        
        }
    
        // cena especial
        if(quartosExplorados >= 2) {
            printf("\n\n\tUm som ecoa pelo corredor.");
            
            // cena no quarto feminino
            if(ultquarto == 1) {
                printf("\n\tVocê se esconde debaixo da cama rapidamente."); 
                printf("\n\tUma mulher alta, de vestido branco e longo entra no quarto.");
                printf("\n\n\tVocê a vê andar lentamente por cada canto do quarto, passando a mão por cada item,");
                printf("\n\te pegando a caixinha de música, enquanto se senta na cama.");
                
                printf("\n\n\tEla chora baixinho, com a música abafando o som.");
                printf("\n\t\t❝Anna. . .❞");
                printf("\n\t\tUm nome que não te causa nada. Desconhecido. Assim como \033[38;5;219mvocê mesma\033[0m.");
                
                printf("\n\n\tDepois de algum tempo, a dama de vestido branco vai embora.");
                printf("\n\tVocê sai de baixo da cama e se retira do quarto.");
            }

            // cena no laboratório
            else if(ultquarto == 2) {
                printf("\n\tOnde você se esconde?"); 
                
                //opções de esconderijos
                printf("\n\t\t1 - Debaixo da bancada de pedra.");
                printf("\n\t\t2 - Atrás da porta.\n\t");
                
                printf("\033[38;5;206m");
                scanf("%d", &esconderijo);
                printf("\033[0m");
                
                switch (esconderijo) {
                    case 1:
                        
                        //caso escolha se esconder debaixo da bancada
                        printf("\n\n\tA porta do laboratório se abre lentamente, enquanto você se esconde debaixo da bancada.");
                        
                        printf("\n\tVocê escuta uma voz masculina conversar com uma voz feminina desconhecida.");
                        printf("\n\tEle a oferece o frasco que você viu mais cedo, e ela o parabeniza pelos esforços.");
                        
                        printf("\n\n\t\t❝Agora o que resta é testar na nova criança.❞ — Ela comenta.");
                        printf("\n\t\t❝Vou buscar ela.❞");
                        printf("\n\t\t❝Vou com você. Quero conhecê-la antes que seja tarde demais.❞");
                        
                        printf("\n\n\tVocê sabe que \033[38;5;219mvão atrás de você\033[0m. Assim que eles saem, você vai pelo lado ");
                        printf("\n\toposto do corredor na ponta dos pés, descendo as escadas.");
                        
                        break;
                    
                    case 2:
                    
                        //caso escolha se esconder atrás da porta
                        printf("\n\n\tA porta do laboratório se abre lentamente, enquanto você se esconde atrás da porta, que");
                        printf("\n\tpermanece aberta, te encobrindo.");
                        
                        printf("\n\tVocê escuta uma voz masculina conversar com uma voz feminina desconhecida.");
                        printf("\n\tEle a oferece o frasco que você viu mais cedo, e ela o parabeniza pelos esforços.");
                        
                        printf("\n\n\t\t❝Agora o que resta é testar na nova criança.❞ — Ela comenta.");
                        printf("\n\t\t❝Vou buscar ela.❞");
                        printf("\n\t\t❝Não precisa. A coelhinha fugitiva já está aqui. Não é, querida?❞");
                        
                        // cena de finalização
                        printf("\n\n\tVocê \033[38;5;219mparalisa\033[0m.");
                        printf("\n\n\tOs passos até você se aproximam. Você tenta correr, mas suas pernas não te obedecem.");
                        printf("\n\tQuando a mulher te puxa para fora, você vê olhos dourados fixos nos seus.");
                        
                        printf("\n\t\t❝Vamos testar a mistura nela ao vivo.❞");
                        printf("\n\t\t❝Não, espere. Ela foi a primeira a conseguir escapar. Vamos esperar as três irmãs chegarem.❞");
                        
                        printf("\n\n\tSeu corpo não te obedece. Você não tem o que fazer.");
                        
                        printf("\n\n\t\t\t\033[1;4;31mFINAL: AS TRÊS IRMÃS\033[0m");
                        
                        final=1;
                        finalTresIrmas=1;
                        morte = 1;
                        
                        break;
                        
                    default: 
                    
                        // caso digite qualquer valor que não seja 1 ou 2
                        printf("\n\n\tVocê \033[38;5;219mnão\033[0m se decide a tempo.");
                        printf("\n\tUm homem alto, com fios grisalhos e uma expressão amarga adentra o laboratório e te vê.");
                        printf("\n\t\t\033[38;5;219mVocê é encontrada.\033[0m");
                        
                        printf("\n\n\tEle te agarra pelos cabelos negros e te arrasta até a bancada.");
                        
                        // caso você tenha o punhal
                        if (punhal == 1) {
                            printf("\n\tVocê usa o \033[38;5;219mpunhal\033[0m e corta a mão dele, fazendo ele te soltar. O sangue");
                            printf("\n\tmancha sua camisola branca.");
                            
                            printf("\n\n\tVocê sabe que não consegue vencê-lo por força, então sai do laboratório correndo, fechando");
                            printf("\n\ta porta atrás de si e derrubando os móveis que vê pela frente.");
                            printf("\n\n\tVocê é acompanhada sem saber por um par de olhos dourados.");
                            
                            break;
                        }
                        printf("\n\tCom a outra mão, ele força o frasco com o líquido rosa na sua boca, te fazendo engolir.");
                        
                        // cena de finalização
                        printf("\n\n\tSua garganta queima, e você é carbonizada viva de dentro para fora.");
                        
                        printf("\n\n\t\t\t\033[1;4;31mFINAL: EXPERIMENTO FRACASSADO\033[0m");
                        
                        final=1;
                        finalExperimentoFracassado=1;
                        morte = 1;
                        
                        break;
                }
            }

            // cena no escritório
            else if(ultquarto == 3) {
                printf("\n\tVocê se esconde atrás das caixas empilhadas, se encolhendo.");
                printf("\n\tUm homem alto entra e se senta na cadeira, fazendo um telefonema.");
                
                printf("\n\t\t❝Sim, podem vir... 10 minutos? Certo. Estou no aguardo.❞");
                
                printf("\n\n\tEle sai rapidamente do escritório. Você aproveita a chance para sair também.");
            }
        }
        
    // caso de morte
        if (morte == 1) {
            
            printf("\n\n\tVocê \033[38;5;219mnão\033[0m sobreviveu. Os segredos permanecem ocultos,");
            printf("\n\te você foi \033[38;5;219msó mais um nome\033[0m na lista de fracassos.");
            
            // para voltar ao menu
            printf("\n\n\tPressione ENTER para voltar ao menu.");
            
            scanf("%c", &menu);
            
            continue;
        }
        
    // caso de finais
    
        if (morte != 1) {
            // ATO 3 (caso o jogador não morra)
            printf("\n\n\n\t\t\t\t\t───୨ৎ───");
            printf("\n\t\t\t\tATO 3 - O JARDIM SILENCIOSO");
            
            printf("\n\n\t\033[38;5;219m𖦹. Você desce as escadas.\033[0m");
            printf("\n\tVocê passa pela sala de estar sem prestar muita atenção na decoração, indo diretamente");
            printf("\n\tpara a cozinha. Você vê a porta dos fundos destrancada, e não perde tempo.");
            
            printf("\n\n\tAo atravessar a porta, você se encontra em um \033[38;5;219mjardim fechado amplo.\033[0m");
            
            // se tiver a conhecido no quarto
            if (ultquarto == 1) {
                printf("\n\tAo longe, você pode ver a mesma dama alta de vestido branco que estava chorando no quarto.");
                printf("\n\tEla está chorando ajoelhada à uma lápide isolada, com flores vermelhas postas em um vaso.");
                printf("\n\tVocê se compadece por ela.");
            } else {
                
                // se não a tiver conhecido no quarto
                printf("\n\tAo longe, você pode ver uma dama alta de vestido branco. Ela está chorando ajoelhada à uma");
                printf("\n\tlápide isolada, com flores vermelhas postas em um vaso.");
            }
            
            printf("\n\n\tVocê deseja se aproximar dela?");
            printf("\n\t\t1 - Sim.");
            printf("\n\t\t2 - Não.\n\t");
            
            printf("\033[38;5;206m");
            scanf("%d", &aproximar);
            printf("\033[0m");
            
            if (aproximar == 1) {
                if (ultquarto == 1) {
                    printf("\n\n\tAo se aproximar dela, você não tem ideia do que dizer, mas você decide fazer algo que tem");
                    printf("\n\t certeza que chamará a atenção dela: \033[38;5;206mvocê cantarola a melodia da caixinha de música\033[0m.");
                    
                    printf("\n\n\tEla olha para você com uma expressão surpresa.");
                    
                    printf("\n\n\tEla se levanta, se aproxima devagar, e passa a mão pela sua bochecha suja, com um carinho");
                    printf("\n\t\033[38;5;206mquase maternal\033[0m");
                    
                    printf("\n\n\tSeu coração se aperta.");
                    printf("\n\t\t1 - Ficar com ela.");
                    printf("\n\t\t2 - Ir embora.\n\n\t");
                    
                    printf("\033[38;5;206m");
                    scanf("%d", &decFinal);
                    printf("\033[0m");
                    
                    // se escolher ficar com ela
                    if (decFinal == 1) {
                        printf("\n\n\tVocê coloca sua mão sob a dela com um sorriso contido. Não sabe o que pode acontecer");
                        printf("\n\tcontigo se sair daqueles muros, nem se lembra do seu passado ou de sua família passada.");
                        
                        printf("\n\n\tA única coisa que você sabe é que terá proteção ao lado dessa mulher. Mesmo se tiver que");
                        printf("\n\t\033[38;5;206mser uma substituta.\033[0m");
                        
                        printf("\n\n\tVocês dão as mãos, e ela te guia de volta para dentro da mansão, te protegendo de qualquer");
                        printf("\n\tfúria direcionada a você.");
                        
                        printf("\n\n\t\t\t\033[38;5;219m\033[48;5;0mFINAL: ❝ANNA❞\033[0m");
                        
                        final=1;
                        finalAnna=1;
                        
                    } else {
                        printf("\n\n\tVocê tira a mão dela do seu rosto com gentileza. Mesmo sem saber do próprio passado, a sua");
                        printf("\n\tliberdade vale mais do que o conforto naquele ambiente, ou de um amor falso.");
                        
                        printf("\n\n\tO olhar da dama perde o brilho, mas ela não direciona nenhum sentimento negativo a você.");
                        printf("\n\tEla retira a mão da sua bochecha, e olha para a saída do jardim fechado, como se te convidasse");
                        printf("\n\ta se retirar.");
                        
                        printf("\n\n\tVocê dá um último sorriso a ela, que não é retribuído. Ela volta a olhar para a lápide da garota,");
                        printf("\n\te então você consegue ler o nome escrito nela: Anna Rosemary, \033[38;5;219mmorta há mais de 20 anos\033[0m.");
                        
                        printf("\n\n\tVocê vai embora, sem olhar para trás.");
                        
                        printf("\n\n\t\t\t\033[38;5;219m\033[48;5;0mFINAL: O PREÇO DA LIBERDADE\033[0m");
                        
                        final=1;
                        finalPrecoLiberdade=1;
                    }
                    
                } else {
                    
                    // se você não conseguir chamar a atenção dela
                    printf("\n\n\tAo se aproximar dela, você não tem ideia do que dizer. Tenta várias coisas:");
                    printf("\n\t\t\033[38;5;219m❝Olá❞ — Sem resposta.");
                    printf("\n\t\t❝Está tudo bem?❞ — Sem resposta.");
                    printf("\n\t\t❝Meus pêsames.❞ — Nem sequer um movimento diferente.");
                    printf("\n\t\t\t. . .\033[0m");
                    
                    printf("\n\tVocê se vira para partir, mas tem uma nova ideia do que dizer e se vira novamente, no entanto");
                    printf("\n\t\033[38;5;219mela desapareceu.\033[0m");
                    
                    printf("\n\n\tVocê olha para todos os lados, tem certeza que ela estava bem ali, mas não há sinal algum.");
                    printf("\n\tVocê sente um calafrio, e decide ir embora.");
                    
                    printf("\n\n\t\t\t\033[38;5;219m\033[48;5;0mFINAL: REALIDADE?\033[0m");
                    final=1;
                    finalRealidade=1;
                }
            } else {
                printf("\n\n\tVocê prefere não se aproximar, focando no portão do jardim aberto logo em frente. Você sai sem hesitar.");
                
                printf("\n\n\t\t\t\033[38;5;219m\033[48;5;0mFINAL: PÁSSARO LIVRE\033[0m");
                final=1;
                finalPassaroLivre=1;
            }
            
        }   
        
        if (final == 1) {
            
            printf("\n\n\tVocê \033[38;5;219malcançou um final!\033[0m Mas nem todos os segredos foram revelados. . .");
            
            // para voltar ao menu
            printf("\n\n\tPressione ENTER para voltar ao menu.");

            getchar(); // limpa o \n deixado pelo scanf anterior
            getchar(); // espera o ENTER do jogador

            continue;
        }
        
        
    } while(1);

    return 0;
}
