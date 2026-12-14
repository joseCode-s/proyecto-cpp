public class SubscripcionPremium extends Subscripcion{
    public String getTipo(){
        return "PREMIUM";
    }

    public double calcularPrecio(){
        return 80.00;
    }
}
