# Projekti_Veglat

Program konsol në C++ për menaxhimin e një biblioteke të vogël. Përdoruesi
mund të shtojë libra, t'i shohë, t'i kërkojë dhe t'i huazojë ose t'i kthejë.
Të dhënat ruhen në një skedar teksti, kështu që nuk humbasin kur mbyllet
programi.

## Veçoritë
- Shtimi i një libri (id, titull, autor)
- Shfaqja e të gjithë librave dhe gjendjes së tyre (i lirë ose i huazuar)
- Kërkimi i një libri sipas titullit
- Huazimi i një libri (kontrollohet që ekziston dhe që nuk është i huazuar)
- Kthimi i një libri të huazuar

## Struktura e projektit
| Skedari | Përmbajtja |
|---|---|
| `liber.h` | Struktura `Liber` dhe deklarimet e funksioneve |
| `main.cpp` | Menyja kryesore dhe cikli i programit |
| `shto.cpp` | Shtimi i librave |
| `shfaq_kerko.cpp` | Shfaqja dhe kërkimi |
| `huazo_kthe.cpp` | Huazimi dhe kthimi |
| `skedari.cpp` | Ruajtja dhe leximi nga skedari |

## Si ta nisësh lokalisht
1. Klono repository-n:
   ```
   git clone https://github.com/ermalhasani1-H/Gr27_Projekti_Github
   ```
2. Hyr në dosjen e projektit:
   ```
   cd Gr27_Projekti_Github
   ```
3. Kompilo kodin:
   ```
   g++ *.cpp -o programi
   ```
4. Nise programin:
   ```
   programi
   ```

## Si të kontribuosh
1. Merr versionin e fundit: `git checkout main` dhe `git pull`
2. Krijo një branch të ri për pjesën tënde: `git checkout -b feature-emri`
3. Bëj ndryshimet dhe ruaji me commits me mesazhe të qarta
4. Dërgo branch-in në GitHub: `git push -u origin feature-emri`
5. Hap një pull request drejt `main` në GitHub
6. Një anëtar tjetër e rishikon kodin (code review) dhe e aprovon
7. Pas aprovimit, bëhet merge në `main`

## Ekipi dhe ndarja e detyrave

| Emri | Skedari | Funksionet | Detyra të tjera |
|---|---|---|---|
| Ermal Hasani | `shto.cpp` | `shtoLiber` | Skeleti i projektit, README, administrimi i repository-t |
| Enisa Zhegrova| `skedari.cpp` | `ruajNeSkedar`, `lexoNgaSkedari` | |
| Milot Zeqiri | `shfaq_kerko.cpp` | `shfaqLibrat`, `kerkoLiber` | |
| Leonit Smajli| `huazo_kthe.cpp` | `huazoLiber`, `kthejeLiber` | |
Secili anëtar punon në një branch të veçantë dhe e integron kodin në `main`
vetëm përmes pull request, pasi e ka rishikuar një anëtar tjetër.
