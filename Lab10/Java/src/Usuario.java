import java.util.ArrayList;
import java.util.Scanner;

public class Usuario extends Registro {
    private int id;
    private String nombreCompleto;
    private int dni;
    private int edad;
    private String ciudad;
    private String fechaNacimiento;
    private String telefono;
    private String email;
    private String ocupacion;
    private ArrayList<Subscripcion> suscripciones;

    public Usuario(){
        this.suscripciones = new ArrayList<>();
    }

    public int getId() {
        return id;
    }

    public void setId(int id) {
        this.id = id;
    }

    public String getNombreCompleto() {
        return nombreCompleto;
    }

    public void setNombreCompleto(String nombreCompleto) {
        this.nombreCompleto = nombreCompleto;
    }

    public int getDni() {
        return dni;
    }

    public void setDni(int dni) {
        this.dni = dni;
    }

    public int getEdad() {
        return edad;
    }

    public void setEdad(int edad) {
        this.edad = edad;
    }

    public String getCiudad() {
        return ciudad;
    }

    public void setCiudad(String ciudad) {
        this.ciudad = ciudad;
    }

    public String getFechaNacimiento() {
        return fechaNacimiento;
    }

    public void setFechaNacimiento(String fechaNacimiento) {
        this.fechaNacimiento = fechaNacimiento;
    }

    public String getTelefono() {
        return telefono;
    }

    public void setTelefono(String telefono) {
        this.telefono = telefono;
    }

    public ArrayList<Subscripcion> getSuscripciones() {
        return suscripciones;
    }

    public String getEmail() {
        return email;
    }

    public void setEmail(String email) {
        this.email = email;
    }

    public String getOcupacion() {
        return ocupacion;
    }

    public void setOcupacion(String ocupacion) {
        this.ocupacion = ocupacion;
    }

    @Override
    public boolean leer(Scanner archivo){
        if(!archivo.hasNextInt()) return false;
        this.id = archivo.nextInt();
        this.nombreCompleto = archivo.next();
        this.dni = archivo.nextInt();
        this.edad = archivo.nextInt();
        this.ciudad = archivo.next();
        this.fechaNacimiento = archivo.next();
        this.telefono = archivo.next();
        this.email = archivo.next();
        this.ocupacion = archivo.next();
        return true;
    }

    @Override
    public void imprimir(){
        System.out.println(this);
        if(!suscripciones.isEmpty()){
            System.out.println(" Suscripciones:");
            double total = 0;
            for(Subscripcion sub: suscripciones){
                System.out.format("         - %8s | Usuario: %2d %-15s | Canal: %2d %-15s | Precio: %8.2f %n",
                        sub.getTipo(),
                        getId(),
                        nombreCompleto,
                        sub.getCanal().getId(),
                        sub.getCanal().getNombre(),
                        sub.calcularPrecio());
                total += sub.calcularPrecio();
            }
            System.out.format("         Costo total: %8.2f %n",total);
        }
        System.out.println();
    }

    @Override
    public String toString(){
        return String.format("%-5d %-20s %10d %6d %-15s %-15s %-10s %-20s %-20s",
                id, nombreCompleto, dni, edad, ciudad, fechaNacimiento, telefono, email, ocupacion);
    }
}
