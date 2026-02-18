# QR Generator in C++

Pequeña herramienta desarrollada en C++ que permite generar códigos QR a partir de un enlace proporcionado por el usuario. 

El programa solicita un link (por ejemplo, una canción de YouTube) y automáticamente genera una imagen PNG con el código QR correspondiente utilizando la herramienta `qrencode` en sistemas Linux.

## 🚀 Características

- Generación automática de códigos QR
- Compatible con enlaces de YouTube u otras URLs
- Genera archivo PNG listo para compartir
- Implementado en C++ usando ejecución de comandos del sistema

## 🛠 Requisitos

- g++
- qrencode
- Linux (probado en Kali Linux)

Instalar dependencia:

```bash
sudo apt install qrencode
