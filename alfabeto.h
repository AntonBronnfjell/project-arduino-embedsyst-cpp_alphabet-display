/*--Libreria del alfabeto, nuneros y simbolos
en codigo morse--
con metodos para la converción

Jared Antonio Ramirez Contreras 20/11/2019*/

#include "Arduino.h"

String readString;

void punto()
{
  digitalWrite(12, HIGH);
  tone(8,150,200);
  Serial.print(".");
  delay(200);
  digitalWrite(12, LOW);
  digitalWrite(8, LOW);
  delay(200);
}

void raya()
{
  digitalWrite(12, HIGH);
  tone(8,150,600);
  Serial.print("-");
  delay(600);
  digitalWrite(12, LOW);
  digitalWrite(8, LOW);
  delay(600);
}

void fin()
{
  digitalWrite(12, LOW);
  digitalWrite(8, LOW);
  delay(600);
}

void SepPalabra()
{
  digitalWrite(12, LOW);
  digitalWrite(8, LOW);
  delay(1800);
}

int cont = 0;

void Decodificador(char Dato)
{
  readString += Dato;

  if (readString.length() >0) {
    int x = readString.length();
    
    for(int i = 0 ; i <= x - 1  ; i++ )
    {
      cont =0;
      if(readString[i] == ' ') {
        cont = 1;
        SepPalabra();
      }
      
      if(readString[i] == 'a') {
        cont = 1;
        Serial.println("");
        Serial.println("a");
        punto();
        raya();
        fin();
      }
      
      if(readString[i] == 'b'){
        cont = 1;
        Serial.println("");
        Serial.println("b");   
        raya();
        punto();
        punto();
        punto();
        fin();
      }
      
      if(readString[i] ==  'c'){
        cont = 1;    
        Serial.println("");
        Serial.println("c");
        raya();
        punto();
        raya();
        punto();
        fin();
      }
      
      if(readString[i] ==  'd'){
        cont = 1;    
        Serial.println("");
        Serial.println("d");
        raya();
        punto();
        punto();
        fin();
      }
      
      if(readString[i] ==  'e'){
        cont = 1;    
        Serial.println("");
        Serial.println("e");
        punto();
        fin();
        break;
      }
       
      if(readString[i] == 'f'){
        cont = 1;    
        Serial.println("");
        Serial.println("f");
        punto();
        punto();
        raya();
        punto();
        fin();
      }
      
      if(readString[i] == 'g'){
        cont = 1;    
        Serial.println("");
        Serial.println("g");
        raya();
        raya();
        punto();
        fin();
      }
  if(readString[i] == 'h'){
   cont = 1;    
   Serial.println("");
   Serial.println("h");
    punto();
        punto();
        punto();
        punto();
        fin();
  }
  if(readString[i] == 'i'){
    cont = 1;
    Serial.println("");
    Serial.println("i");
    punto();
        punto();
        fin();
  }
  if(readString[i] == 'j'){
    cont = 1;    
    Serial.println("");
    Serial.println("j");
    punto();
        raya();
        raya();
        raya();
        fin();
  }
  if(readString[i] == 'k'){
    cont = 1;    
    Serial.println("");
    Serial.println("k");
    raya();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'l'){
    cont = 1;    
    Serial.println("");
    Serial.println("l");
    punto();
        raya();
        punto();
        punto();
        fin();
  }
  if(readString[i] == 'm'){
    cont = 1;    
    Serial.println("");
    Serial.println("m");
    raya();
        raya();
        fin();
  }
  if(readString[i] == 'n'){
    cont = 1;    
    Serial.println("");
    Serial.println("n");
    raya();
        punto();
        fin();
  }
  
  if(readString[i] == 'o'){
    cont = 1;    
    Serial.println("");
    Serial.println("o");
    raya();
        raya();
        raya();
        fin();
  }
  if(readString[i] == 'p'){
    cont = 1;    
    Serial.println("");
    Serial.println("p");
    punto();
        raya();
        raya();
        punto();
        fin();
  }
  if(readString[i] == 'q'){
    cont = 1;    
    Serial.println("");
    Serial.println("q");
    raya();
        raya();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'r'){
    cont = 1;    
    Serial.println("");
    Serial.println("r");
    punto();
        raya();
        punto();
        fin();
  }
  if(readString[i] == 's'){
    cont = 1;    
    Serial.println("");
    Serial.println("s");
    punto();
        punto();
        punto();
        fin();
  }
        
  if(readString[i] == 't'){
    cont = 1;    
    Serial.println("");
    Serial.println("t");
    raya();
        fin();
  }
  if(readString[i] == 'u'){
    cont = 1;    
    Serial.println("");
    Serial.println("u");
    punto();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'v'){
    cont = 1;    
    Serial.println("");
    Serial.println("v");
    punto();
        punto();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'w'){
   cont = 1;    
   Serial.println("");
   Serial.println("w");
    punto();
        raya();
        raya();
        fin();
  }
  if(readString[i] == 'x'){
    cont = 1;    
    Serial.println("");
    Serial.println("x");
    raya();
        punto();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'y'){
    cont = 1;  
    Serial.println("");  
    Serial.println("y");
    raya();
        punto();
        raya();
        raya();
        fin();
  }
  if(readString[i] == 'z'){
    cont = 1;    
    Serial.println("");
    Serial.println("z");
    raya();
        raya();
        punto();
        punto();
        fin();
  }
   if(readString[i] == 'A') {
    cont = 1;
    Serial.println("");
    Serial.println("A");
     punto();
    raya();
    fin();
  }
   if(readString[i] == 'B'){
     cont = 1;   
     Serial.println("");
     Serial.println("B");
     raya();
        punto();
        punto();
        punto();
        fin();
   }
  if(readString[i] ==  'C'){
    cont = 1;  
    Serial.println("");  
    Serial.println("C");
    raya();
        punto();
        raya();
        punto();
        fin();
  }
  if(readString[i] ==  'D'){
    cont = 1;    
    Serial.println("");
    Serial.println("D");
    raya();
        punto();
        punto();
        fin();
  }
  if(readString[i] ==  'E'){
    cont = 1;    
    Serial.println("");
    Serial.println("E");
    punto();
        fin();
        break;
  }
  if(readString[i] == 'F'){
    cont = 1;    
    Serial.println("");
    Serial.println("F");
    punto();
        punto();
        raya();
        punto();
        fin();
  }
  if(readString[i] == 'G'){
    cont = 1;    
    Serial.println("");
    Serial.println("G");
    raya();
        raya();
        punto();
        fin();
  }
  if(readString[i] == 'H'){
   cont = 1;    
   Serial.println("");
   Serial.println("H");
    punto();
        punto();
        punto();
        punto();
        fin();
  }
  if(readString[i] == 'I'){
   cont = 1;    
   Serial.println("");
   Serial.println("I");
    punto();
        punto();
        fin();
  }
  if(readString[i] == 'J'){
    cont = 1;   
    Serial.println("");
    Serial.println("J");
    punto();
        raya();
        raya();
        raya();
        fin();
  }
  if(readString[i] == 'K'){
    cont = 1;   
    Serial.println(""); 
    Serial.println("K");
    raya();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'L'){
    cont = 1;   
    Serial.println("");
    Serial.println("L");
    punto();
        raya();
        punto();
        punto();
        fin();
  }
  if(readString[i] == 'M'){
    cont = 1;    
    Serial.println("");
    Serial.println("M");
    raya();
        raya();
        fin();
  }
  if(readString[i] == 'N'){
    cont = 1;   
    Serial.println(""); 
    Serial.println("N");
    raya();
        punto();
        fin();
  }
  
  if(readString[i] == 'O'){
    cont = 1;   
    Serial.println(""); 
    Serial.println("O");
    raya();
        raya();
        raya();
        fin();
  }
  if(readString[i] == 'P'){
    cont = 1;    
    Serial.println("");
    Serial.println("P");
    punto();
        raya();
        raya();
        punto();
        fin();
  }
  if(readString[i] == 'Q'){
    cont = 1;    
    Serial.println("");
    Serial.println("Q");
    raya();
        raya();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'R'){
   cont = 1;    
   Serial.println("");
   Serial.println("R");
    punto();
        raya();
        punto();
        fin();
  }
  if(readString[i] == 'S'){
   cont = 1;    
   Serial.println("");
   Serial.println("S");
    punto();
        punto();
        punto();
        fin();
  }
        
  if(readString[i] == 'T'){
   cont = 1;    
   Serial.println("");
   Serial.println("T");
    raya();
        fin();
  }
  if(readString[i] == 'U'){
    cont = 1;  
    Serial.println("");  
    Serial.println("U");
    punto();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'V'){
   cont = 1;    
   Serial.println("");
   Serial.println("V");
    punto();
        punto();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'W'){
    cont = 1;    
    Serial.println("");
    Serial.println("W");
    punto();
        raya();
        raya();
        fin();
  }
  if(readString[i] == 'X'){
    cont = 1;    
    Serial.println("");
    Serial.println("X");
    raya();
        punto();
        punto();
        raya();
        fin();
  }
  if(readString[i] == 'Y'){
    cont = 1;   
    Serial.println(""); 
    Serial.println("Y");
    raya();
        punto();
        raya();
        raya();
        fin();
  }
  if(readString[i] == 'Z'){
    cont = 1;    
    Serial.println("");
    Serial.println("Z");
    raya();
        raya();
        punto();
        punto();
        fin();
  }
  if(readString[i] == '0'){
    cont = 1;    
    Serial.println("");
    Serial.println("0");
    raya();
        raya();
        raya();
        raya();
        raya();
        fin();
  }
  if(readString[i] == '1'){
    cont = 1;    
    Serial.println("");
    Serial.println("1");
    punto();
        raya();
        raya();
        raya();
        raya();
        fin();
  }
  if(readString[i] == '2'){
   cont = 1;    
   Serial.println("");
   Serial.println("2");
    punto();
        punto();
        raya();
        raya();
        raya();
        fin();
  }
  if(readString[i] == '3'){
   cont = 1;    
   Serial.println("");
   Serial.println("3");
    punto();
        punto();
        punto();
        raya();
        raya();
        fin();
  }
  if(readString[i] == '4'){
        cont = 1;
        Serial.println("");
        Serial.println("4");
        punto();
        punto();
        punto();
        punto();
        raya();
        fin();
  }
  if(readString[i] == '5'){
    cont = 1;    
    Serial.println("");
    Serial.println("5");
    punto();
        punto();
        punto();
        punto();
        punto();
        fin();
  }
  if(readString[i] == '6'){
   cont = 1;    
   Serial.println("");
   Serial.println("6");
    raya();
        punto();
        punto();
        punto();
        punto();
        fin();
  }
  if(readString[i] == '7'){
    cont = 1;    
    Serial.println("");
    Serial.println("7");
    raya();
        raya();
        punto();
        punto();
        punto();
        fin();
  }
  if(readString[i] == '8'){
    cont = 1;    
    Serial.println("");
    Serial.println("8");
    raya();
        raya();
        raya();
        punto();
        punto();
        fin();
  }
  if(readString[i] == '9'){
   cont = 1;    
   Serial.println("");
   Serial.println("9");
    raya();
        raya();
        raya();
        raya();
        punto();
        fin();
  }
        
if(readString[i] == '.'){
  cont = 1;    
  Serial.println("");  
  Serial.println(".");
  punto();
        raya();
        punto();
        raya();
        punto();
        raya();
        fin();
}
 if(readString[i] == ','){
  cont = 1;     
  Serial.println("");
  Serial.println(",");
   raya();
        raya();
        punto();
        punto();
        raya();
        raya();
        fin();
 }
 if(readString[i] == '?'){
   cont = 1;     
   Serial.println("");
   Serial.println("?");
   punto();
        punto();
        raya();
        raya();
        punto();
        punto();
        fin();
 }
 if(readString[i] == '!'){
   cont = 1;   
   Serial.println("");  
   Serial.println("!");
   raya();
        punto();
        raya();
        punto();
        raya();
        raya();
        fin();
 }

 if(cont == 0){
   fin();
 }
 
  }
    readString="";
  }
}
