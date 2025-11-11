
## Projeto Edi em C

## Projeto EDI - Sistema de Ocorrências em Transporte

# Objetivo
Sistema para geração de arquivos **EDI (Electronic Data Interchange)** no padrão **OCOREN 3.0**, utilizado para comunicação padronizada de ocorrências no transporte de mercadorias entre empresas.

# Contexto de Uso
- **Transportadoras** comunicando problemas na entrega
- **Embarcadoras** recebendo status das mercadorias
- **Clientes** sendo informados sobre ocorrências

# O que o Sistema Faz
- Gera arquivos padronizados com **99 tipos de ocorrências** diferentes
- Formata dados conforme especificação técnica do setor
- Cria registros para: 
  - Cabeçalho do arquivo (UNB)
  - Dados da transportadora (TRA)  
  - Ocorrências na entrega (OEN)

# Tecnologias
- **Linguagem:** C
- **Compilador:** GCC
- **Ambiente:** Windows com MSYS2

# Stack Tecnológica
- **Linguagem:** C
- **Paradigma:** Estruturado com modularização
- **Arquitetura:** Sistema de geração de arquivos de posição fixa
- **Padrão:** OCOREN 3.0 (EDI brasileiro para transporte)


Importante entender que os passos a seguir são para a execução do código em máquina local, se desejarem pular essas etapas pode executar todo o código e testa-lo por alguma ferramenta de I.A.

Listaremos uma série de requisistos minimos de instalação e configuração para realização e funcionamento correto de testes ou uso real do Projeto Edi em C.

A seguir o link de download de uma ferramenta para preparação do ambiente de testes: 

https://www.msys2.org/ 

Precisamos instalar o MSYS2 porque ele fornece um ambiente Unix-like no Windows a ferramenta que buscamos nessa instalação é o GCC (GNU Compiler Collection), para compilar e executar código em C/C++. Sem o MSYS2 ou um compilador adequado, o sistema operacional não entenderia as instruções do código-fonte que escrevemos.

Após a instalção, talvez seja necessário configurar a path do Windows manualmente para que o terminal reconheça os comandos do GCC (como gcc e g++) fornecidos pelo MSYS2. Aqui está o passo a passo para configurar o PATH no Windows:

1. Localizar o Caminho do GCC no MSYS2

- Abra o terminal do MSYS2.
- Execute o comando where gcc ou which gcc.
- O caminho exibido será algo como:
C:\msys64\mingw64\bin

2. Abrir as Configurações de Variáveis de Ambiente

- Pressione Win + R, digite sysdm.cpl e pressione Enter.
- Na aba Avançado, clique no botão Variáveis de Ambiente.

3. Editar o PATH

Na seção Variáveis do Sistema:
- Encontre a variável Path.
- Clique em Editar.
- Adicione o caminho que você obteve no passo 1, por exemplo:
C:\msys64\mingw64\bin

4. Testar a Configuração

- Abra um novo terminal ou o terminal integrado do Visual Studio Code.
- Digite:
gcc --version
- Se tudo estiver configurado corretamente, será exibida a versão do GCC instalada.

Feito esses passos segue a lista de extensões(Visual Studio Code) necessárias para o total desempenho do código:

- C/C++
- C/C++ Compile Run
- C/C++ Extension Pack
- C/C++ Themes
- CMake Tools

Após isso podemos partir para os testes em cada situação, para isso é necessário que a organização de arquivos em cada pasta seja mantida, bem como ter certeza que o diretório onde está executando o programa é o correto. 

Para não ter dúvidas abra o código pelo visual studio code e clique com o botão direito em cima da página que quer abrir o terminal e clique na opção:

 Open in integraded terminal

O terminal abrirá no diretório correto.

Para a compilação e execução de cada bloco de código segue o comando para ser executado em cada caso:

1. Compilar e executar o código de geração de arquivo (index.c):

gcc index.c -o index.exe
./index.exe

O index ira gerar um arquivo nomeado 'OCOREN_3.0'

2. Compilar e executar o código do módulo OEN:

gcc main.c OEN.c -o programa
./programa

3. Compilar e executar o código do módulo UNH:

gcc main.c UNH.c -o programa
./programa

4. Compilar e executar o código do módulo UNB:

gcc main.c UNB.c -o programa
./programa

5. Compilar e executar o código do módulo TRA:

gcc main.c TRA.c -o programa
./programa


OBS: Caso ao executar algum bloco de código tenha alguma formatação errada em seu texto isso ocorre pelo terminal utilizado não está lendo o arquivo em modo utf-8, para alterar isso em caso de uso do Windows Power Shell basta usar o comando
 chcp 65001
Em seguida compile e execute o código novamente.


## Autores

- [Álex Lima](https://www.linkedin.com/in/%C3%A1lex-lima-dos-santos-062371217?utm_source=share&utm_campaign=share_via&utm_content=profile&utm_medium=ios_app)

- [Kelvin Fernandes](https://www.linkedin.com/in/kelvin-fernandes-247920207?utm_source=share&utm_campaign=share_via&utm_content=profile&utm_medium=ios_app)

