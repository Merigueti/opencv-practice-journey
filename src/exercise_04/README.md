# exercise 4

- Open a color image, convert it to HSV, view and save each channel separately. Note: Try to understand what each channel means.



# Explicação das camadas HSV

## **1 H – Hue (Matiz)**

* Representa **a cor em si**.
* É um valor **angular**, variando normalmente de:

  * **0 a 179** no OpenCV (representando 0° a 360°).
* Exemplos aproximados:

  * 0 → vermelho
  * 30 → amarelo
  * 60 → verde
  * 120 → ciano
  * 150 → azul
  * 170 → magenta

 **A camada H é um mapa de cores**, onde cada pixel é um número que indica qual cor ele representa.

---

## **2 S – Saturation (Saturação)**

* Representa **a intensidade ou pureza da cor**.
* Varia de **0 a 255**.
* Valores:

  * **0** → cor totalmente dessaturada (cinza)
  * **255** → cor com saturação máxima (muito viva)

 A camada S mostra **quão “forte” ou “pálida”** a cor é.

---

## **3 V – Value (Valor / Brilho)**

* Representa o **brilho** da cor.
* Varia de **0 a 255**.
* Valores:

  * **0** → preto (sem brilho)
  * **255** → o brilho máximo daquela cor

 A camada V mostra **quão clara ou escura** a imagem é.

---

# Visualização prática

Se você olhar as imagens separadas no OpenCV:

### **H (Hue/matiz)**

* Geralmente parece um mapa de cinzas, mas cada valor significa uma cor.
* Zonas escuras e claras não significam “sombra”, mas sim cores diferentes.

### **S (Saturação)**

* Partes cinzas são áreas sem cor (baixa saturação).
* Partes claras são áreas de cores vivas.

### **V (Valor/brilho)**

* Parece uma imagem em preto e branco normal.
* Áreas claras → pixels brilhantes
* Áreas escuras → sombras ou regiões escuras

---

# Por que usar HSV?

O HSV é muito usado para:

* segmentação por cor
* detecção de objetos coloridos
* filtros de cor
* ajuste de brilho/saturação separadamente

Porque nele **cor, intensidade e brilho estão separadas** — diferente do RGB.
