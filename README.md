# A Casa da Linha Morta
O jogo "A Casa da Linha Morta" é uma narrativa interativa baseada em escolhas.

A história acompanha uma jovem que desperta em uma mansão desconhecida sem compreender como chegou ao local. Durante a exploração, o jogador encontra pistas sobre antigos moradores, documentos misteriosos e eventos incomuns que sugerem a existência de uma história maior por trás daquele ambiente.

Ao longo da demonstração, o jogador pode coletar informações, escolher diferentes caminhos e desbloquear finais distintos de acordo com suas decisões.

A proposta do jogo é combinar exploração, mistério e tomada de decisões em uma experiência de terror psicológico.

## Estado do projeto
A primeira demo foi feita em C, como um jogo de texto no terminal com 6 finais. Ela está guardada em `demo-c/` e marcada com a tag `v0.1-demo-c`.

O jogo agora está sendo reescrito em C++, com o código novo em `src/`. Depois vêm a interface gráfica com raylib, o áudio e a arte.

## Como jogar a demo em C
Com o `gcc` instalado (no Windows, pelo MinGW), rode na pasta do repositório:

```
mkdir build
gcc demo-c/main.c -o build/clm-demo
./build/clm-demo
```

## Estrutura
- `demo-c/main.c`: a demo original em C, mantida como referência.
- `src/`: o código do jogo em C++.

## Roadmap
| Etapa | Período |
| --- | --- |
| Fundamentos de C++ | até 03/01/2027 |
| Modularização (.h/.cpp) | 04/01 a 24/01/2027 |
| Motor de estado | 25/01 a 14/02/2027 |
| Narrativa em arquivos | 15/02 a 21/03/2027 |
| Persistência (saves) | 22/03 a 04/04/2027 |
| Interface gráfica (raylib) | 05/04 a 01/08/2027 |
| Áudio | 02/08 a 15/08/2027 |
| Arte (cômodos 3D com câmera fixa, personagens e itens 2D) | 16/08 a 05/12/2027 |
| Polimento e publicação | 06/12/2027 a 09/01/2028 |

## Bugs conhecidos da demo
- [#1](https://github.com/steznyexe/casa-da-linha-morta/issues/1): a dama aparece como "a do quarto" sem a cena da cama ter acontecido.
- [#2](https://github.com/steznyexe/casa-da-linha-morta/issues/2): depois da morte, o jogo não espera o ENTER para voltar ao menu.

