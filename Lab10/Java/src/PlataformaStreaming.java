
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.Scanner;
import java.io.File;

public class PlataformaStreaming {
    private ArrayList<CanalStreaming> canales;
    private ArrayList<Usuario> usuarios;
    private ArrayList<Subscripcion> suscripciones;
    private Scanner archivo;

    public PlataformaStreaming(String nombreArchivo) throws FileNotFoundException{
        this.canales = new ArrayList<>();
        this.usuarios = new ArrayList<>();
        this.suscripciones = new ArrayList<>();
        this.archivo = new Scanner(new File(nombreArchivo));
    }

    public void cargarDatos(){
        this.cargarCanales();
        this.cargarUsuarios();
        this.cargarSuscripciones();
    }

    private void cargarCanales(){
        while(archivo.hasNext()){
            CanalStreaming canal = new CanalStreaming();
            if(!canal.leer(archivo)){
                archivo.next(); //consume FIN
                break;
            }
            canales.add(canal);
        }
    }

    private void cargarUsuarios(){
        while(archivo.hasNext()){
            Usuario user = new Usuario();
            if(!user.leer(archivo)){
                archivo.next();
                break;
            }
            usuarios.add(user);
        }
    }

    private void cargarSuscripciones(){
        while(archivo.hasNext()){
            String tipo = archivo.next();
            Subscripcion sub = crearSubscripcion(tipo);
            if(!sub.leer(archivo)) break;
            //buscamos y guardamos usuario
            int idUsuario = sub.getIdUsuario();
            Usuario user = buscarUsuario(idUsuario);
            sub.setUsuario(user);
            //buscamos y guardamos canal
            int idCanal = sub.getIdCanal();
            CanalStreaming canal = buscarCanal(idCanal);
            sub.setCanal(canal);
            //guardamos la sub en el usuario y tmb en el arraylist
            user.getSuscripciones().add(sub);
            suscripciones.add(sub);
        }
    }

    public CanalStreaming buscarCanal(int idCanal){
        for(CanalStreaming canal : canales){
            if(canal.getId() == idCanal){
                return canal;
            }
        }
        return null;
    }

    public Usuario buscarUsuario(int idUsuario){
        for(Usuario user : usuarios){
            if(user.getId() == idUsuario){
            return user;
            }
        }
        return null;
    }

    public Subscripcion crearSubscripcion(String tipo){
        Subscripcion sub;
        switch(tipo){
            case "PREMIUM": sub = new SubscripcionPremium();
            break;
            case "VIP": sub = new SubscripcionVIP();
            break;
            default: sub = new SubscripcionBasica();
        }
        return sub;
    }

    public void imprimirReporte(){
        System.out.println("=".repeat(140));
        System.out.println(" ".repeat(60) + "REPORTE DE USUARIOS");
        System.out.println("=".repeat(140));
        System.out.format("%-5s %-20s %10s %6s %-15s %-15s %-10s %-20s %-20s %n",
                "ID", "nombreCompleto", "dni", "edad", "ciudad", "fechaNacimiento", "telefono", "email", "ocupacion");
        for(Usuario user : usuarios){
            user.imprimir();
        }
    }
}
