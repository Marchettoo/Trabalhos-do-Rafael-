import java.util.ArrayList;

class Livro {
    String titulo;
    String autor;
    int anoPublicacao;

    Livro(String titulo, String autor, int ano) {
        this.titulo = titulo;
        this.autor = autor;
        this.anoPublicacao = ano;
    }
}

public class TesteLivros {
    public static void main(String[] args) {
        ArrayList<Livro> lista = new ArrayList<>();

        lista.add(new Livro("Dom Casmurro", "Machado de Assis", 1899));
        lista.add(new Livro("O Hobbit", "J.R.R. Tolkien", 1937));
        lista.add(new Livro("1984", "George Orwell", 1949));

        System.out.println("Títulos adicionados:");
        for (Livro l : lista) {
            System.out.println(l.titulo);
        }
    }
}
