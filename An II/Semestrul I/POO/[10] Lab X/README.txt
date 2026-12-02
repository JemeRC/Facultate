POO 2026 – Laboratorul 10: fișierele date
==========================================

Moștenirea multiplă și conversiile de tip. Fiecare director conține fișierele unui exercițiu.
Pentru fiecare proiect creați un subdirector nou în Test și copiați acolo fișierele cerute de enunț.

Clasele de pornire (starea de la sfârșitul Laboratorului 9):
Produs9/                    modelul: Produs, Aliment, Lactat, Electrocasnic (fără main.cpp)
Angajati9/                  Angajat, Manager, ManagerGeneral, Programator (fără main.cpp);
                            folosiți clasele voastre, dacă le-ați terminat

Ce scrieți voi nu este aici:
    funcțiile totalSporuri și numaraManageri                    exercițiul 1, punctul c
    interfața CuPremiu și funcția totalPremii                   exercițiul 2, punctele b și c
    clasa RadioCuCeas (RadioCuCeas.h, RadioCuCeas.cpp)          exercițiul 3, punctul c
    moștenirea virtuală în modelul cu dispozitive               exercițiul 4, punctul b
    funcția numaraExactManageri                                 exercițiul 5, punctul b
    clasele problemei cu expresii                               exercițiul 6 (nu este dat niciun fișier)
    clasa SefEchipa                                             exercițiul suplimentar 4

ex1_Produs10/               exercițiul 1.a: main.cpp cu expiraCurand și valoareAlimente; clasele, din
                            Produs9
ex1_Angajati10_teste/       exercițiul 1.c: main.cpp cu numaraPost, declarațiile celor două funcții și
                            testul; definițiile le scrieți voi, la sfârșitul fișierului
ex2_Produs10/               exercițiul 2.a: CuGarantie.h, Electrocasnic.h (cu a doua clasă de bază) și
                            main.cpp; se copiază peste fișierele din Test/Produs10
ex2_Angajati10_teste/       exercițiul 2.c: main.cpp cu afiseazaPremiu, declarația lui totalPremii și
                            testul
ex3_Multifunctionala10/     exercițiul 3.a: modelul complet (Imprimanta, Scanner, Multifunctionala)
ex3_RadioCuCeas10/          exercițiul 3.c: clasele Ceas și Radio și main.cpp cu testul
ex4_Diamant10/              exercițiul 4: modelul fără moștenire virtuală (Dispozitiv, Imprimanta,
                            Scanner, Multifunctionala); este alt proiect decât cel de la exercițiul 3
ex5_Produs10/               exercițiul 5.a: main.cpp cu numaraAlimente și numaraExactAlimente
ex5_Angajati10_teste/       exercițiul 5.b: main.cpp cu declarațiile și testul
suplimentare/s1_ce_afiseaza/        exercițiul suplimentar 1
suplimentare/s2_ce_afiseaza/        exercițiul suplimentar 2
suplimentare/s3_ce_afiseaza/        exercițiul suplimentar 3
suplimentare/s4_SefEchipa/          exercițiul suplimentar 4: main.cpp; clasele, din Test/Angajati10
                                    (după exercițiul 2)
suplimentare/s5_reducere/           exercițiul suplimentar 5: clasa Carte și main.cpp; celelalte clase,
                                    din Test/Produs10 (după exercițiul 2)
suplimentare/s6_conversii/          exercițiul suplimentar 6: main.cpp; clasele, din Test/Produs10
suplimentare/s7_const_reinterpret/  exercițiul suplimentar 7 (de citit și de rulat)
suplimentare/s8_bad_cast/           exercițiul suplimentar 8: main.cpp; clasele, din Test/Produs10

Rulare în VS Code: deschideți un fișier .cpp al proiectului și apăsați Ctrl+F5; tasks.json din
Laboratorul 1 compilează toate fișierele .cpp din director, cu -std=c++20 -Wall -Wextra -pedantic.
Din terminal, în directorul proiectului:
    g++ -std=c++20 -Wall -Wextra -pedantic *.cpp -o main
    ./main                (pe Windows: main.exe)

Fișierele de test din directoarele ..._teste nu se link-editează până nu scrieți definițiile
funcțiilor declarate în ele („undefined reference”).

Ieșiri care depind de calculator: numele afișate de typeid(...).name() (exercițiul 5), mesajul de
după std::bad_cast (exercițiul suplimentar 8) și ordinea octeților (exercițiul suplimentar 7).
