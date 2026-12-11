// registro.js - Clase Registro (ESQUELETO DE APOYO)

// Reglas del negocio (constantes): ya están listas
const PRECIO_EXTRA = 800; // Cobertura de chocolate
const CANTIDAD_DESCUENTO = 4; // desde esta cantidad hay descuento
const PORCENTAJE_DESCUENTO = 10; // % de descuento

class Registro {
  constructor(cliente, item, cantidad, extra, fecha) {
    this.cliente = cliente;
    this.item = item;
    this.cantidad = Number(cantidad);
    this.extra = extra;
    this.fecha = fecha || new Date().toISOString();
    // Guarde los cinco datos en this. Pistas:
    // cantidad llega como texto → Number(cantidad)
    // fecha: si no viene, new Date().toISOString()
  }

  subtotal() {
    // precio del item × cantidad
    return this.item.precio * this.cantidad;
  }

  descuento() {
    // if: cantidad >= CANTIDAD_DESCUENTO →
    //     subtotal × PORCENTAJE / 100 (redondeado)
    if (this.cantidad >= CANTIDAD_DESCUENTO) {
      return Math.round((this.subtotal() * PORCENTAJE_DESCUENTO) / 100);
    } else {
      return 0;
    }
    // si no, 0
  }

  total() {
    // subtotal - descuento + (PRECIO_EXTRA si extra es true; si no, 0)
    const precio_Extra = this.extra ? PRECIO_EXTRA : 0;
    return this.subtotal() - this.descuento() + precio_Extra;
  }

  resumen() {
    // "cliente · cantidad × nombre · ₡total · fecha"
    // Fecha: new Date(this.fecha).toLocaleDateString("es-CR")
    const total = this.total().toLocaleString("es-CR");
    const fecha = new Date(this.fecha).toLocaleDateString("es-CR");
    return `${this.cliente} . ${this.cantidad} x ${this.item.nombre} . ${total} . ${fecha}`;
  }
}
