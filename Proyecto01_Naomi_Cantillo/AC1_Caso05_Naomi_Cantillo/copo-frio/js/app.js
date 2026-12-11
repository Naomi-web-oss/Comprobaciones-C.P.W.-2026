// app.js - Heladería Copo Frío (ESQUELETO DE APOYO)
// Complete cada sección en orden. Las pistas dicen QUÉ hacer;
// usted escribe el código.
// Pruebe con Live Server y la consola (F12) después de cada sección.

// ---------- Elementos de la página (YA ESTÁN LISTOS)
const filtro = document.getElementById("filtro");
const listaCatalogo = document.getElementById("lista-catalogo");
const resumenCatalogo = document.getElementById("resumen-catalogo");
const formulario = document.getElementById("formulario");
const cliente = document.getElementById("cliente");
const selItem = document.getElementById("item");
const cantidad = document.getElementById("cantidad");
const extra = document.getElementById("extra");
const estimado = document.getElementById("estimado");
const enviar = document.getElementById("enviar");
const listaRegistros = document.getElementById("lista-registros");
const textoUbicacion = document.getElementById("texto-ubicacion");

// ---------- Datos
const CLAVE_REGISTROS = "copo-frio.registros";
const CLAVE_UBICACION = "copo-frio.ubicacion";
let catalogo = []; // se llena con el JSON
let registros = []; // objetos Registro

// Formato de colones: 18500 → "₡18 500"
const colones = (n) => `₡${n.toLocaleString("es-CR")}`;

//Pedir datos con fetch y guardar el vector datos.productos en una variable.
fetch("data/productos.json").then((datos) => datos.productos());

//Crear mostrarCatalogo que cree con for..of un <li> para cada elemento nombre,categoria,precio.
function Catalogo() {
  lista.registros.innerHTML = "";
  for (r of elegidos) {
    const elemento = document.createElement(li);
    let texto = `${productos.nombre} . ${productos.categoria} . ${colones(productos.precio)}`;
  }
}

function nombreCategoria() {
  //El nombre visible cada categoria lo devuelve con switch (helado -> helados.)
  switch (categoria) {
    case helado:
      return helados;
    case batido:
      return batido;
    case postre:
      return postre;
    default:
      return "<<agotado>>";
  }
}

function buscarDestacado() {
  //buscar el elemento destacado con find, recibir la clase destacado y colocarla en la lista con prepend; los demas, con append.
  const destacado = catalogo.find((productos) => productos.destacado === true);

  if (destacado && servicio.codigo === destacado) {
    elemento.classList.add("destacado");
    texto = "(destacado)";
    elemento.textContent = texto;
    listaCatalogo.prepend(elemento);
  } else {
    listaCatalogo.append(elemento);
  }
}

function filtroCatalogo() {
  const disponibles = elegidos.filter((productos) => productos.disponibles);

  mostrarCatalogo();
}

function llenarSelect() {
  // Por cada disponible: crear <option> con value = codigo
  // y texto = nombre (precio)
}

// ---------- 2. Formulario
function registroDelFormulario() {
  elegidos;
  // Buscar el item elegido con find (codigo === selItem.value)
  // return new Registro(nombre sin espacios, item, cantidad, extra.checked)
}

function revisarFormulario() {
  // nombreOk: al menos 3 letras (trim) · cantidadOk: Number(cantidad) >= 1
  // classList.toggle("error", …) en el nombre si escribió algo muy corto
  // enviar.disabled = … (apagado si algo no está bien)
  // estimado: "Total estimado: ₡…" con registroDelFormulario().total()
}

// Pista: addEventListener "input" en cliente y cantidad;
// "change" en item, extra y filtro

// ---------- 3. Historial
function mostrarRegistros() {
  // Vaciar la lista y crear un <li> por registro con r.resumen()
  lista = lista.innerHTML = "";
  elemento = document.createElement(li);
  elemento = textContent(r.resumen());
  listaRegistros.append(elemento);
}

function guardarRegistros() {
  // localStorage.setItem(CLAVE_REGISTROS, JSON.stringify(registros))
  localStorage.setItem(CLAVE_REGISTROS);
  JSON.stringify(registros);
}

function cargarRegistros() {
  // getItem → si es null, salir · JSON.parse → map(…) a new Registro(…)
  localStorage.getItem(registros);
}

// Pista: evento "submit" del formulario: preventDefault, crear, push,
// guardar, mostrar, reset y revisarFormulario()
(revisarFormulario(),
  // ---------- 4. Geolocalización
  function mostrarUbicacion(u) {
    // "Ubicación guardada: lat, lng · fecha"
  });

// Pista: click en #ubicar: revisar "geolocation" in navigator,
// getCurrentPosition(éxito, error). En el éxito: objeto { lat, lng, fecha },
// setItem con JSON.stringify y mostrarUbicacion. En el error: el mensaje.

// ---------- Inicio
// a) Si hay ubicación guardada, mostrarla
// b) cargarRegistros() y mostrarRegistros()
// c) fetch("data/productos.json") → respuesta.json() →
//    catalogo = datos.productos;
//    mostrarCatalogo(); llenarSelect(); revisarFormulario();
