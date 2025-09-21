public class TesteTipos {
    public static void main(String[] args) {
        int num = 10;
        
        // Tentar atribuir uma String a um int gera erro de compilação:
        // num = "dez"; // ERRO: tipos incompatíveis

        // Somando num + 5
        int soma = num + 5;
        System.out.println("Soma em Java: " + soma);
    }
}
