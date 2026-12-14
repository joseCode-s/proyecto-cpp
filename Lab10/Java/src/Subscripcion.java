import java.util.Scanner;

public abstract class Subscripcion extends Registro{
    private int idUsuario;
    private int idCanal;
    private Usuario usuario;
    private CanalStreaming canal;

    public int getIdUsuario() {
        return idUsuario;
    }

    public void setIdUsuario(int idUsuario) {
        this.idUsuario = idUsuario;
    }

    public int getIdCanal() {
        return idCanal;
    }

    public void setIdCanal(int idCanal) {
        this.idCanal = idCanal;
    }

    public Usuario getUsuario() {
        return usuario;
    }

    public void setUsuario(Usuario usuario) {
        this.usuario = usuario;
    }

    public CanalStreaming getCanal() {
        return canal;
    }

    public void setCanal(CanalStreaming canal) {
        this.canal = canal;
    }

    public abstract String getTipo();
    public abstract double calcularPrecio();

    @Override
    public boolean leer(Scanner archivo){
        if(!archivo.hasNext()) return false;
        this.idUsuario = archivo.nextInt();
        this.idCanal = archivo.nextInt();
        return true;
    }

    @Override
    public void imprimir(){
        System.out.println(this);
    }

    @Override
    public String toString(){
        return "IdUsuario: " + idUsuario + " IdCanal: " + idCanal + " Tipo: " + getTipo() +"%n";
    }
}
