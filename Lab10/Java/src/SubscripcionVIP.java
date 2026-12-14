public class SubscripcionVIP extends Subscripcion{
    public String getTipo(){
        return "VIP";
    }
    public double calcularPrecio(){
        return 100.00;
    }
}
