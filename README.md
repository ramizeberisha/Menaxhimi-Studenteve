# Menaxhimi i Studentëve

Program i thjeshtë në C++ për menaxhimin e studentëve përmes konsolës.

## Funksionet
- Shtimi i studentit
- Shfaqja e studentëve
- Kërkimi sipas ID-së
- Ndryshimi i notës
- Fshirja e studentit
- Statistikat (nota mesatare dhe studenti më i mirë)

## Çka është përdorur
`struct`, `enum`, vargje (arrays), funksione, `switch` dhe unaza.

## Si ekzekutohet
    g++ main.cpp -o studentet
    ./studentet

Në Windows, pas kompilimit shkruani `studentet.exe` (në PowerShell `.\studentet.exe`).

## Ekipi dhe degët
| Anëtari | Dega | Detyra |
|---|---|---|
| Ramize Berisha (udhëheqësi) | main | Pjesa kryesore |
| Ramize Berisha| shto | Shtimi dhe shfaqja |
| Erblin Xhemajli | kerko | Kërkimi |
| Festim Buzaku | ndrysho | Ndryshimi dhe fshirja |
| Djellon Kiqina| statistika | Statistikat |

## Si punojmë
1. Secili krijon degën e vet nga `main`.
2. Shton kodin vetëm në vendin e shënuar me komente.
3. Bën commit dhe push.
4. Hap Pull Request.
5. Pas kontrollit, bëhet Merge në `main`.

## Kufizime
- Deri në 100 studentë.
- Të dhënat fshihen kur mbyllet programi.
