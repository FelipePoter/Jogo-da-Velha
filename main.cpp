#include <bits/stdc++.h>

using namespace std;

class Tabuleiro
{
public:
  char tabuleiro[3][3];
  int vencedor = 0;

  void iniciarTabuleiro()
  {
    char aux = '1';
    for (int i = 0; i < 3; i++)
    {
      for (int j = 0; j < 3; j++)
      {
        tabuleiro[i][j] = aux;
        aux++;
      }
    }
  };

  void mostrarTabuleiro()
  {
    cout << " " << tabuleiro[0][0] << " | " << tabuleiro[0][1] << " | " << tabuleiro[0][2] << "\n-----------\n " << tabuleiro[1][0] << " | " << tabuleiro[1][1] << " | " << tabuleiro[1][2] << "\n-----------\n " << tabuleiro[2][0] << " | " << tabuleiro[2][1] << " | " << tabuleiro[2][2] << "\n"
         << endl;
  };

  void trocarPosicao(int pos, char c)
  {
    switch (pos)
    {
    case 1:
      tabuleiro[0][0] = c;
      break;
    case 2:
      tabuleiro[0][1] = c;
      break;
    case 3:
      tabuleiro[0][2] = c;
      break;
    case 4:
      tabuleiro[1][0] = c;
      break;
    case 5:
      tabuleiro[1][1] = c;
      break;
    case 6:
      tabuleiro[1][2] = c;
      break;
    case 7:
      tabuleiro[2][0] = c;
      break;
    case 8:
      tabuleiro[2][1] = c;
      break;
    case 9:
      tabuleiro[2][2] = c;
      break;

    default:
      break;
    }
  };

  void verificar()
  {
    // Linhas
    for (int i = 0; i < 3; i++)
    {
      if (tabuleiro[i][0] == tabuleiro[i][1] && tabuleiro[i][1] == tabuleiro[i][2])
      {
        if (tabuleiro[i][0] == 'X')
        {
          vencedor = 1;
        }
        else
        {
          vencedor = 2;
        }
      }
    }

    // Colunas
    for (int i = 0; i < 3; i++)
    {
      if (tabuleiro[0][i] == tabuleiro[1][i] && tabuleiro[1][i] == tabuleiro[2][i])
      {
        if (tabuleiro[0][i] == 'X')
        {
          vencedor = 1;
        }
        else
        {
          vencedor = 2;
        }
      }
    }

    // Diagonal
    if (tabuleiro[0][0] == tabuleiro[1][1] && tabuleiro[1][1] == tabuleiro[2][2])
    {
      if (tabuleiro[0][0] == 'X')
      {
        vencedor = 1;
      }
      else
      {
        vencedor = 2;
      }
    }
    else if (tabuleiro[0][2] == tabuleiro[1][1] && tabuleiro[1][1] == tabuleiro[2][0])
    {
      if (tabuleiro[0][2] == 'X')
      {
        vencedor = 1;
      }
      else
      {
        vencedor = 2;
      }
    }
  };

  bool ehPosicaoValida(int pos)
  {
    if (pos < 1 || pos > 9)
    {
      return false;
    }

    int linha = (pos - 1) / 3;
    int coluna = (pos - 1) % 3;

    if (tabuleiro[linha][coluna] == 'X' || tabuleiro[linha][coluna] == 'O')
    {
      return false;
    }

    return true;
  };

  void mensagem()
  {
    if (vencedor == 0)
    {
      cout << "Empate! Nenhum jogador venceu." << endl;
    }
    else
    {
      cout << "Parabéns! Jogador " << vencedor << " venceu!" << endl;
    }
    cout << "Deseja reiniciar o jogo? (Y/N)" << endl;
  };
};

int main()
{
  char resp = 'Y';
  while (resp == 'Y')
  {
    Tabuleiro tabuleiro;
    tabuleiro.iniciarTabuleiro();
    tabuleiro.mostrarTabuleiro();

    int turno = 0;

    while (tabuleiro.vencedor == 0)
    {
      int pos;
      bool entradaValida = false;

      while (!entradaValida)
      {
        if (turno % 2 == 0)
        {
          cout << "Jogador 1 (X), escolha uma posição: ";
        }
        else
        {
          cout << "Jogador 2 (O), escolha uma posição: ";
        }
        cin >> pos;

        if (!tabuleiro.ehPosicaoValida(pos))
        {
          cout << "Posição inválida ou já ocupada! Escolha outra posição." << endl;
        }
        else
        {
          entradaValida = true;
        }
      }

      if (turno % 2 == 0)
      {
        tabuleiro.trocarPosicao(pos, 'X');
      }
      else
      {
        tabuleiro.trocarPosicao(pos, 'O');
      }

      tabuleiro.verificar();
      tabuleiro.mostrarTabuleiro();
      turno++;
      if (turno == 9)
      {
        break;
      }
    }

    tabuleiro.mensagem();
    cin >> resp;
  }
}