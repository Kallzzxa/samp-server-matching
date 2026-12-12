; FUN_00492420 @ 0x00492420, 2430 bytes
00492420  6a ff                    PUSH -0x1
00492422  68 1c 1a 4b 00           PUSH 0x4b1a1c
00492427  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049242d  50                       PUSH EAX
0049242e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00492435  83 ec 5c                 SUB ESP,0x5c
00492438  53                       PUSH EBX
00492439  55                       PUSH EBP
0049243a  56                       PUSH ESI
0049243b  33 db                    XOR EBX,EBX
0049243d  57                       PUSH EDI
0049243e  c6 44 24 12 01           MOV byte ptr [ESP + 0x12],0x1
00492443  c7 44 24 18 32 00 00 00  MOV dword ptr [ESP + 0x18],0x32
0049244b  c7 44 24 1c 00 20 00 00  MOV dword ptr [ESP + 0x1c],0x2000
00492453  88 5c 24 13              MOV byte ptr [ESP + 0x13],BL
00492457  c6 44 24 16 01           MOV byte ptr [ESP + 0x16],0x1
0049245c  88 5c 24 17              MOV byte ptr [ESP + 0x17],BL
00492460  c6 44 24 14 01           MOV byte ptr [ESP + 0x14],0x1
00492465  c6 44 24 15 01           MOV byte ptr [ESP + 0x15],0x1
0049246a  e8 11 ff ff ff           CALL 0x00492380
0049246f  68 04 64 4b 00           PUSH 0x4b6404
00492474  e8 27 fb ff ff           CALL 0x00491fa0
00492479  68 a0 f9 4b 00           PUSH 0x4bf9a0
0049247e  e8 1d fb ff ff           CALL 0x00491fa0
00492483  68 88 f9 4b 00           PUSH 0x4bf988
00492488  e8 13 fb ff ff           CALL 0x00491fa0
0049248d  68 60 f9 4b 00           PUSH 0x4bf960
00492492  e8 09 fb ff ff           CALL 0x00491fa0
00492497  53                       PUSH EBX
00492498  e8 3a d2 00 00           CALL 0x0049f6d7
0049249d  50                       PUSH EAX
0049249e  e8 59 f9 00 00           CALL 0x004a1dfc
004924a3  e8 61 f9 00 00           CALL 0x004a1e09
004924a8  a3 70 c4 4f 00           MOV [0x004fc470],EAX
004924ad  e8 57 f9 00 00           CALL 0x004a1e09
004924b2  a3 74 c4 4f 00           MOV [0x004fc474],EAX
004924b7  e8 54 c4 fb ff           CALL 0x0044e910
004924bc  6a 0c                    PUSH 0xc
004924be  a3 78 c4 4f 00           MOV [0x004fc478],EAX
004924c3  e8 29 ee 00 00           CALL 0x004a12f1
004924c8  83 c4 1c                 ADD ESP,0x1c
004924cb  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004924cf  3b c3                    CMP EAX,EBX
004924d1  89 5c 24 74              MOV dword ptr [ESP + 0x74],EBX
004924d5  74 09                    JZ 0x004924e0
004924d7  8b c8                    MOV ECX,EAX
004924d9  e8 92 f8 ff ff           CALL 0x00491d70
004924de  eb 02                    JMP 0x004924e2
004924e0  33 c0                    XOR EAX,EAX
004924e2  53                       PUSH EBX
004924e3  8d 4c 24 16              LEA ECX,[ESP + 0x16]
004924e7  51                       PUSH ECX
004924e8  53                       PUSH EBX
004924e9  6a 02                    PUSH 0x2
004924eb  83 cd ff                 OR EBP,0xffffffff
004924ee  68 54 f9 4b 00           PUSH 0x4bf954
004924f3  8b c8                    MOV ECX,EAX
004924f5  89 ac 24 88 00 00 00     MOV dword ptr [ESP + 0x88],EBP
004924fc  a3 3c c4 4f 00           MOV [0x004fc43c],EAX
00492501  e8 aa f5 ff ff           CALL 0x00491ab0
00492506  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049250c  68 50 1e 49 00           PUSH 0x491e50
00492511  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00492515  52                       PUSH EDX
00492516  53                       PUSH EBX
00492517  6a 01                    PUSH 0x1
00492519  68 30 e5 4b 00           PUSH 0x4be530
0049251e  e8 8d f5 ff ff           CALL 0x00491ab0
00492523  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492529  53                       PUSH EBX
0049252a  68 20 bd 4e 00           PUSH 0x4ebd20
0049252f  53                       PUSH EBX
00492530  6a 01                    PUSH 0x1
00492532  68 50 f9 4b 00           PUSH 0x4bf950
00492537  e8 74 f5 ff ff           CALL 0x00491ab0
0049253c  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492542  53                       PUSH EBX
00492543  8d 44 24 20              LEA EAX,[ESP + 0x20]
00492547  50                       PUSH EAX
00492548  53                       PUSH EBX
00492549  6a 01                    PUSH 0x1
0049254b  68 64 e8 4b 00           PUSH 0x4be864
00492550  e8 5b f5 ff ff           CALL 0x00491ab0
00492555  53                       PUSH EBX
00492556  8d 4c 24 17              LEA ECX,[ESP + 0x17]
0049255a  51                       PUSH ECX
0049255b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492561  53                       PUSH EBX
00492562  6a 02                    PUSH 0x2
00492564  68 48 f9 4b 00           PUSH 0x4bf948
00492569  e8 42 f5 ff ff           CALL 0x00491ab0
0049256e  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492574  53                       PUSH EBX
00492575  8d 54 24 18              LEA EDX,[ESP + 0x18]
00492579  52                       PUSH EDX
0049257a  53                       PUSH EBX
0049257b  6a 02                    PUSH 0x2
0049257d  68 40 f9 4b 00           PUSH 0x4bf940
00492582  e8 29 f5 ff ff           CALL 0x00491ab0
00492587  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049258d  53                       PUSH EBX
0049258e  8d 44 24 19              LEA EAX,[ESP + 0x19]
00492592  50                       PUSH EAX
00492593  53                       PUSH EBX
00492594  6a 02                    PUSH 0x2
00492596  68 38 f9 4b 00           PUSH 0x4bf938
0049259b  e8 10 f5 ff ff           CALL 0x00491ab0
004925a0  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004925a6  53                       PUSH EBX
004925a7  68 58 c4 4f 00           PUSH 0x4fc458
004925ac  53                       PUSH EBX
004925ad  6a 02                    PUSH 0x2
004925af  68 2c f9 4b 00           PUSH 0x4bf92c
004925b4  e8 f7 f4 ff ff           CALL 0x00491ab0
004925b9  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004925bf  68 f0 1e 49 00           PUSH 0x491ef0
004925c4  68 00 bd 4e 00           PUSH 0x4ebd00
004925c9  53                       PUSH EBX
004925ca  6a 01                    PUSH 0x1
004925cc  68 90 f5 4b 00           PUSH 0x4bf590
004925d1  e8 da f4 ff ff           CALL 0x00491ab0
004925d6  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004925dc  68 40 1f 49 00           PUSH 0x491f40
004925e1  68 fc bc 4e 00           PUSH 0x4ebcfc
004925e6  53                       PUSH EBX
004925e7  53                       PUSH EBX
004925e8  68 a4 f5 4b 00           PUSH 0x4bf5a4
004925ed  e8 be f4 ff ff           CALL 0x00491ab0
004925f2  53                       PUSH EBX
004925f3  68 04 bd 4e 00           PUSH 0x4ebd04
004925f8  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004925fe  53                       PUSH EBX
004925ff  6a 01                    PUSH 0x1
00492601  68 24 f9 4b 00           PUSH 0x4bf924
00492606  e8 a5 f4 ff ff           CALL 0x00491ab0
0049260b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492611  53                       PUSH EBX
00492612  68 5c c4 4f 00           PUSH 0x4fc45c
00492617  53                       PUSH EBX
00492618  6a 01                    PUSH 0x1
0049261a  68 14 f2 4b 00           PUSH 0x4bf214
0049261f  e8 8c f4 ff ff           CALL 0x00491ab0
00492624  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049262a  53                       PUSH EBX
0049262b  68 ec bc 4e 00           PUSH 0x4ebcec
00492630  53                       PUSH EBX
00492631  6a 01                    PUSH 0x1
00492633  68 18 f9 4b 00           PUSH 0x4bf918
00492638  e8 73 f4 ff ff           CALL 0x00491ab0
0049263d  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492643  53                       PUSH EBX
00492644  68 f0 bc 4e 00           PUSH 0x4ebcf0
00492649  53                       PUSH EBX
0049264a  6a 01                    PUSH 0x1
0049264c  68 0c f9 4b 00           PUSH 0x4bf90c
00492651  e8 5a f4 ff ff           CALL 0x00491ab0
00492656  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049265c  53                       PUSH EBX
0049265d  68 f4 bc 4e 00           PUSH 0x4ebcf4
00492662  53                       PUSH EBX
00492663  6a 01                    PUSH 0x1
00492665  68 00 f9 4b 00           PUSH 0x4bf900
0049266a  e8 41 f4 ff ff           CALL 0x00491ab0
0049266f  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492675  53                       PUSH EBX
00492676  68 08 bd 4e 00           PUSH 0x4ebd08
0049267b  53                       PUSH EBX
0049267c  6a 01                    PUSH 0x1
0049267e  68 b0 e8 4b 00           PUSH 0x4be8b0
00492683  e8 28 f4 ff ff           CALL 0x00491ab0
00492688  53                       PUSH EBX
00492689  8d 4c 24 1a              LEA ECX,[ESP + 0x1a]
0049268d  51                       PUSH ECX
0049268e  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492694  53                       PUSH EBX
00492695  6a 02                    PUSH 0x2
00492697  68 d0 f5 4b 00           PUSH 0x4bf5d0
0049269c  e8 0f f4 ff ff           CALL 0x00491ab0
004926a1  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004926a7  53                       PUSH EBX
004926a8  53                       PUSH EBX
004926a9  53                       PUSH EBX
004926aa  68 6c e8 4b 00           PUSH 0x4be86c
004926af  e8 8c f5 ff ff           CALL 0x00491c40
004926b4  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004926ba  68 00 23 49 00           PUSH 0x492300
004926bf  53                       PUSH EBX
004926c0  53                       PUSH EBX
004926c1  68 40 e8 4b 00           PUSH 0x4be840
004926c6  e8 75 f5 ff ff           CALL 0x00491c40
004926cb  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004926d1  53                       PUSH EBX
004926d2  68 f0 f8 4b 00           PUSH 0x4bf8f0
004926d7  53                       PUSH EBX
004926d8  68 e4 f8 4b 00           PUSH 0x4bf8e4
004926dd  e8 5e f5 ff ff           CALL 0x00491c40
004926e2  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004926e8  53                       PUSH EBX
004926e9  53                       PUSH EBX
004926ea  53                       PUSH EBX
004926eb  68 d8 f8 4b 00           PUSH 0x4bf8d8
004926f0  e8 4b f5 ff ff           CALL 0x00491c40
004926f5  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004926fb  53                       PUSH EBX
004926fc  68 cc f8 4b 00           PUSH 0x4bf8cc
00492701  6a 04                    PUSH 0x4
00492703  68 c4 f8 4b 00           PUSH 0x4bf8c4
00492708  e8 33 f5 ff ff           CALL 0x00491c40
0049270d  53                       PUSH EBX
0049270e  68 b4 f8 4b 00           PUSH 0x4bf8b4
00492713  6a 04                    PUSH 0x4
00492715  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049271b  68 ac f8 4b 00           PUSH 0x4bf8ac
00492720  e8 1b f5 ff ff           CALL 0x00491c40
00492725  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049272b  53                       PUSH EBX
0049272c  68 a0 f8 4b 00           PUSH 0x4bf8a0
00492731  53                       PUSH EBX
00492732  68 90 f8 4b 00           PUSH 0x4bf890
00492737  e8 04 f5 ff ff           CALL 0x00491c40
0049273c  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492742  53                       PUSH EBX
00492743  68 88 f8 4b 00           PUSH 0x4bf888
00492748  53                       PUSH EBX
00492749  68 80 f8 4b 00           PUSH 0x4bf880
0049274e  e8 ed f4 ff ff           CALL 0x00491c40
00492753  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492759  53                       PUSH EBX
0049275a  68 7c f8 4b 00           PUSH 0x4bf87c
0049275f  6a 04                    PUSH 0x4
00492761  68 74 f8 4b 00           PUSH 0x4bf874
00492766  e8 d5 f4 ff ff           CALL 0x00491c40
0049276b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492771  53                       PUSH EBX
00492772  68 c4 9f 4b 00           PUSH 0x4b9fc4
00492777  53                       PUSH EBX
00492778  68 d0 e4 4b 00           PUSH 0x4be4d0
0049277d  e8 be f4 ff ff           CALL 0x00491c40
00492782  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492788  53                       PUSH EBX
00492789  68 04 64 4b 00           PUSH 0x4b6404
0049278e  53                       PUSH EBX
0049278f  68 64 f8 4b 00           PUSH 0x4bf864
00492794  e8 a7 f4 ff ff           CALL 0x00491c40
00492799  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049279f  53                       PUSH EBX
004927a0  68 04 64 4b 00           PUSH 0x4b6404
004927a5  53                       PUSH EBX
004927a6  68 b0 ba 4b 00           PUSH 0x4bbab0
004927ab  e8 90 f4 ff ff           CALL 0x00491c40
004927b0  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004927b6  53                       PUSH EBX
004927b7  68 04 64 4b 00           PUSH 0x4b6404
004927bc  53                       PUSH EBX
004927bd  68 ac b9 4b 00           PUSH 0x4bb9ac
004927c2  e8 79 f4 ff ff           CALL 0x00491c40
004927c7  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004927cd  53                       PUSH EBX
004927ce  68 58 f8 4b 00           PUSH 0x4bf858
004927d3  53                       PUSH EBX
004927d4  68 c0 f5 4b 00           PUSH 0x4bf5c0
004927d9  e8 62 f4 ff ff           CALL 0x00491c40
004927de  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004927e4  53                       PUSH EBX
004927e5  68 0c bd 4e 00           PUSH 0x4ebd0c
004927ea  53                       PUSH EBX
004927eb  6a 01                    PUSH 0x1
004927ed  68 44 f8 4b 00           PUSH 0x4bf844
004927f2  e8 b9 f2 ff ff           CALL 0x00491ab0
004927f7  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004927fd  53                       PUSH EBX
004927fe  68 10 bd 4e 00           PUSH 0x4ebd10
00492803  53                       PUSH EBX
00492804  6a 01                    PUSH 0x1
00492806  68 34 f8 4b 00           PUSH 0x4bf834
0049280b  e8 a0 f2 ff ff           CALL 0x00491ab0
00492810  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492816  53                       PUSH EBX
00492817  68 14 bd 4e 00           PUSH 0x4ebd14
0049281c  53                       PUSH EBX
0049281d  6a 01                    PUSH 0x1
0049281f  68 28 f8 4b 00           PUSH 0x4bf828
00492824  e8 87 f2 ff ff           CALL 0x00491ab0
00492829  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049282f  53                       PUSH EBX
00492830  68 18 bd 4e 00           PUSH 0x4ebd18
00492835  53                       PUSH EBX
00492836  6a 01                    PUSH 0x1
00492838  68 18 f8 4b 00           PUSH 0x4bf818
0049283d  e8 6e f2 ff ff           CALL 0x00491ab0
00492842  53                       PUSH EBX
00492843  68 60 c4 4f 00           PUSH 0x4fc460
00492848  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049284e  53                       PUSH EBX
0049284f  6a 01                    PUSH 0x1
00492851  68 04 f8 4b 00           PUSH 0x4bf804
00492856  e8 55 f2 ff ff           CALL 0x00491ab0
0049285b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492861  53                       PUSH EBX
00492862  8d 54 24 1b              LEA EDX,[ESP + 0x1b]
00492866  52                       PUSH EDX
00492867  53                       PUSH EBX
00492868  6a 02                    PUSH 0x2
0049286a  68 fc f7 4b 00           PUSH 0x4bf7fc
0049286f  e8 3c f2 ff ff           CALL 0x00491ab0
00492874  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049287a  53                       PUSH EBX
0049287b  68 1c bd 4e 00           PUSH 0x4ebd1c
00492880  53                       PUSH EBX
00492881  6a 01                    PUSH 0x1
00492883  68 f0 f7 4b 00           PUSH 0x4bf7f0
00492888  e8 23 f2 ff ff           CALL 0x00491ab0
0049288d  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492893  53                       PUSH EBX
00492894  68 24 bd 4e 00           PUSH 0x4ebd24
00492899  53                       PUSH EBX
0049289a  6a 01                    PUSH 0x1
0049289c  68 e0 f7 4b 00           PUSH 0x4bf7e0
004928a1  e8 0a f2 ff ff           CALL 0x00491ab0
004928a6  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004928ac  53                       PUSH EBX
004928ad  68 64 c4 4f 00           PUSH 0x4fc464
004928b2  53                       PUSH EBX
004928b3  6a 01                    PUSH 0x1
004928b5  68 d4 f7 4b 00           PUSH 0x4bf7d4
004928ba  e8 f1 f1 ff ff           CALL 0x00491ab0
004928bf  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004928c5  53                       PUSH EBX
004928c6  68 68 c4 4f 00           PUSH 0x4fc468
004928cb  53                       PUSH EBX
004928cc  6a 01                    PUSH 0x1
004928ce  68 c4 f7 4b 00           PUSH 0x4bf7c4
004928d3  e8 d8 f1 ff ff           CALL 0x00491ab0
004928d8  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004928de  53                       PUSH EBX
004928df  68 28 bd 4e 00           PUSH 0x4ebd28
004928e4  53                       PUSH EBX
004928e5  6a 01                    PUSH 0x1
004928e7  68 b8 f7 4b 00           PUSH 0x4bf7b8
004928ec  e8 bf f1 ff ff           CALL 0x00491ab0
004928f1  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004928f7  53                       PUSH EBX
004928f8  68 7c c4 4f 00           PUSH 0x4fc47c
004928fd  53                       PUSH EBX
004928fe  6a 01                    PUSH 0x1
00492900  68 a8 f7 4b 00           PUSH 0x4bf7a8
00492905  e8 a6 f1 ff ff           CALL 0x00491ab0
0049290a  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492910  53                       PUSH EBX
00492911  68 6c c4 4f 00           PUSH 0x4fc46c
00492916  53                       PUSH EBX
00492917  6a 02                    PUSH 0x2
00492919  68 9c f7 4b 00           PUSH 0x4bf79c
0049291e  e8 8d f1 ff ff           CALL 0x00491ab0
00492923  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492929  53                       PUSH EBX
0049292a  68 94 f7 4b 00           PUSH 0x4bf794
0049292f  53                       PUSH EBX
00492930  68 8c f7 4b 00           PUSH 0x4bf78c
00492935  e8 06 f3 ff ff           CALL 0x00491c40
0049293a  33 f6                    XOR ESI,ESI
0049293c  8d 64 24 00              LEA ESP,[ESP]
00492940  56                       PUSH ESI
00492941  8d 44 24 30              LEA EAX,[ESP + 0x30]
00492945  68 80 f7 4b 00           PUSH 0x4bf780
0049294a  50                       PUSH EAX
0049294b  e8 c0 cd 00 00           CALL 0x0049f710
00492950  83 c4 0c                 ADD ESP,0xc
00492953  53                       PUSH EBX
00492954  68 04 64 4b 00           PUSH 0x4b6404
00492959  53                       PUSH EBX
0049295a  8d 4c 24 38              LEA ECX,[ESP + 0x38]
0049295e  51                       PUSH ECX
0049295f  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492965  e8 d6 f2 ff ff           CALL 0x00491c40
0049296a  46                       INC ESI
0049296b  83 fe 10                 CMP ESI,0x10
0049296e  75 d0                    JNZ 0x00492940
00492970  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492976  68 74 f7 4b 00           PUSH 0x4bf774
0049297b  e8 60 e3 ff ff           CALL 0x00490ce0
00492980  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492986  68 90 f8 4b 00           PUSH 0x4bf890
0049298b  bf a0 f8 4b 00           MOV EDI,0x4bf8a0
00492990  e8 0b e2 ff ff           CALL 0x00490ba0
00492995  8b f0                    MOV ESI,EAX
00492997  b9 09 00 00 00           MOV ECX,0x9
0049299c  33 d2                    XOR EDX,EDX
0049299e  f3 a6                    CMPSB.REPE ES:EDI,ESI
004929a0  75 0f                    JNZ 0x004929b1
004929a2  68 20 f7 4b 00           PUSH 0x4bf720
004929a7  e8 f4 f5 ff ff           CALL 0x00491fa0
004929ac  e9 d5 03 00 00           JMP 0x00492d86
004929b1  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004929b7  6a 02                    PUSH 0x2
004929b9  68 30 e5 4b 00           PUSH 0x4be530
004929be  e8 bd e1 ff ff           CALL 0x00490b80
004929c3  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004929c9  6a 02                    PUSH 0x2
004929cb  68 50 f9 4b 00           PUSH 0x4bf950
004929d0  e8 ab e1 ff ff           CALL 0x00490b80
004929d5  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004929db  6a 02                    PUSH 0x2
004929dd  68 6c e8 4b 00           PUSH 0x4be86c
004929e2  e8 99 e1 ff ff           CALL 0x00490b80
004929e7  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004929ed  6a 02                    PUSH 0x2
004929ef  68 64 e8 4b 00           PUSH 0x4be864
004929f4  e8 87 e1 ff ff           CALL 0x00490b80
004929f9  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004929ff  6a 02                    PUSH 0x2
00492a01  68 10 f7 4b 00           PUSH 0x4bf710
00492a06  e8 75 e1 ff ff           CALL 0x00490b80
00492a0b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492a11  6a 02                    PUSH 0x2
00492a13  68 04 f7 4b 00           PUSH 0x4bf704
00492a18  e8 63 e1 ff ff           CALL 0x00490b80
00492a1d  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492a23  6a 02                    PUSH 0x2
00492a25  68 64 f8 4b 00           PUSH 0x4bf864
00492a2a  e8 51 e1 ff ff           CALL 0x00490b80
00492a2f  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492a35  6a 02                    PUSH 0x2
00492a37  68 b0 ba 4b 00           PUSH 0x4bbab0
00492a3c  e8 3f e1 ff ff           CALL 0x00490b80
00492a41  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492a47  6a 02                    PUSH 0x2
00492a49  68 ac b9 4b 00           PUSH 0x4bb9ac
00492a4e  e8 2d e1 ff ff           CALL 0x00490b80
00492a53  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492a59  6a 02                    PUSH 0x2
00492a5b  68 18 f9 4b 00           PUSH 0x4bf918
00492a60  e8 1b e1 ff ff           CALL 0x00490b80
00492a65  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492a6b  6a 02                    PUSH 0x2
00492a6d  68 0c f9 4b 00           PUSH 0x4bf90c
00492a72  e8 09 e1 ff ff           CALL 0x00490b80
00492a77  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492a7d  6a 02                    PUSH 0x2
00492a7f  68 00 f9 4b 00           PUSH 0x4bf900
00492a84  e8 f7 e0 ff ff           CALL 0x00490b80
00492a89  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492a8f  6a 02                    PUSH 0x2
00492a91  68 c0 f5 4b 00           PUSH 0x4bf5c0
00492a96  e8 e5 e0 ff ff           CALL 0x00490b80
00492a9b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492aa1  6a 02                    PUSH 0x2
00492aa3  68 f0 f7 4b 00           PUSH 0x4bf7f0
00492aa8  e8 d3 e0 ff ff           CALL 0x00490b80
00492aad  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492ab3  6a 02                    PUSH 0x2
00492ab5  68 9c f7 4b 00           PUSH 0x4bf79c
00492aba  e8 c1 e0 ff ff           CALL 0x00490b80
00492abf  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492ac5  6a 02                    PUSH 0x2
00492ac7  68 8c f7 4b 00           PUSH 0x4bf78c
00492acc  e8 af e0 ff ff           CALL 0x00490b80
00492ad1  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492ad7  68 f0 f7 4b 00           PUSH 0x4bf7f0
00492adc  e8 9f e1 ff ff           CALL 0x00490c80
00492ae1  85 c0                    TEST EAX,EAX
00492ae3  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492ae9  53                       PUSH EBX
00492aea  7e 07                    JLE 0x00492af3
00492aec  68 00 f7 4b 00           PUSH 0x4bf700
00492af1  eb 05                    JMP 0x00492af8
00492af3  68 fc f6 4b 00           PUSH 0x4bf6fc
00492af8  6a 06                    PUSH 0x6
00492afa  68 f4 f6 4b 00           PUSH 0x4bf6f4
00492aff  e8 3c f1 ff ff           CALL 0x00491c40
00492b04  38 1d 6c c4 4f 00        CMP byte ptr [0x004fc46c],BL
00492b0a  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492b10  53                       PUSH EBX
00492b11  74 07                    JZ 0x00492b1a
00492b13  68 f0 f6 4b 00           PUSH 0x4bf6f0
00492b18  eb 05                    JMP 0x00492b1f
00492b1a  68 ec f6 4b 00           PUSH 0x4bf6ec
00492b1f  6a 06                    PUSH 0x6
00492b21  68 e4 f6 4b 00           PUSH 0x4bf6e4
00492b26  e8 15 f1 ff ff           CALL 0x00491c40
00492b2b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492b31  53                       PUSH EBX
00492b32  68 08 b5 4b 00           PUSH 0x4bb508
00492b37  6a 06                    PUSH 0x6
00492b39  68 dc f6 4b 00           PUSH 0x4bf6dc
00492b3e  e8 fd f0 ff ff           CALL 0x00491c40
00492b43  6a 01                    PUSH 0x1
00492b45  68 a0 1d 49 00           PUSH 0x491da0
00492b4a  ff 15 34 21 4b 00        CALL dword ptr [0x004b2134]
00492b50  53                       PUSH EBX
00492b51  53                       PUSH EBX
00492b52  6a 01                    PUSH 0x1
00492b54  53                       PUSH EBX
00492b55  ff 15 30 21 4b 00        CALL dword ptr [0x004b2130]
00492b5b  a3 34 c4 4f 00           MOV [0x004fc434],EAX
00492b60  8d 44 24 24              LEA EAX,[ESP + 0x24]
00492b64  50                       PUSH EAX
00492b65  53                       PUSH EBX
00492b66  53                       PUSH EBX
00492b67  68 70 22 49 00           PUSH 0x492270
00492b6c  53                       PUSH EBX
00492b6d  53                       PUSH EBX
00492b6e  ff 15 10 21 4b 00        CALL dword ptr [0x004b2110]
00492b74  68 00 82 46 00           PUSH 0x468200
00492b79  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00492b7d  ff 15 2c 21 4b 00        CALL dword ptr [0x004b212c]
00492b83  6a 01                    PUSH 0x1
00492b85  ff 15 30 22 4b 00        CALL dword ptr [0x004b2230]
00492b8b  68 c0 04 00 00           PUSH 0x4c0
00492b90  e8 5c e7 00 00           CALL 0x004a12f1
00492b95  83 c4 04                 ADD ESP,0x4
00492b98  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00492b9c  3b c3                    CMP EAX,EBX
00492b9e  c7 44 24 74 01 00 00 00  MOV dword ptr [ESP + 0x74],0x1
00492ba6  74 09                    JZ 0x00492bb1
00492ba8  8b c8                    MOV ECX,EAX
00492baa  e8 f1 77 fd ff           CALL 0x0046a3a0
00492baf  eb 02                    JMP 0x00492bb3
00492bb1  33 c0                    XOR EAX,EAX
00492bb3  68 b0 ba 4b 00           PUSH 0x4bbab0
00492bb8  8b c8                    MOV ECX,EAX
00492bba  89 6c 24 78              MOV dword ptr [ESP + 0x78],EBP
00492bbe  a3 40 c4 4f 00           MOV [0x004fc440],EAX
00492bc3  e8 78 7b fd ff           CALL 0x0046a740
00492bc8  38 1d 6c c4 4f 00        CMP byte ptr [0x004fc46c],BL
00492bce  74 50                    JZ 0x00492c20
00492bd0  68 0d 01 00 00           PUSH 0x10d
00492bd5  e8 17 e7 00 00           CALL 0x004a12f1
00492bda  8b f0                    MOV ESI,EAX
00492bdc  83 c4 04                 ADD ESP,0x4
00492bdf  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00492be3  3b f3                    CMP ESI,EBX
00492be5  c7 44 24 74 02 00 00 00  MOV dword ptr [ESP + 0x74],0x2
00492bed  74 1a                    JZ 0x00492c09
00492bef  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492bf5  68 8c f7 4b 00           PUSH 0x4bf78c
00492bfa  e8 a1 df ff ff           CALL 0x00490ba0
00492bff  50                       PUSH EAX
00492c00  8b ce                    MOV ECX,ESI
00492c02  e8 79 48 00 00           CALL 0x00497480
00492c07  eb 02                    JMP 0x00492c0b
00492c09  33 c0                    XOR EAX,EAX
00492c0b  68 cc f6 4b 00           PUSH 0x4bf6cc
00492c10  8b c8                    MOV ECX,EAX
00492c12  89 6c 24 78              MOV dword ptr [ESP + 0x78],EBP
00492c16  a3 44 c4 4f 00           MOV [0x004fc444],EAX
00492c1b  e8 80 4a 00 00           CALL 0x004976a0
00492c20  68 d8 3e 00 00           PUSH 0x3ed8
00492c25  e8 c7 e6 00 00           CALL 0x004a12f1
00492c2a  83 c4 04                 ADD ESP,0x4
00492c2d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00492c31  3b c3                    CMP EAX,EBX
00492c33  c7 44 24 74 03 00 00 00  MOV dword ptr [ESP + 0x74],0x3
00492c3b  74 09                    JZ 0x00492c46
00492c3d  8b c8                    MOV ECX,EAX
00492c3f  e8 6c 1a 00 00           CALL 0x004946b0
00492c44  eb 02                    JMP 0x00492c48
00492c46  33 c0                    XOR EAX,EAX
00492c48  6a 01                    PUSH 0x1
00492c4a  8b c8                    MOV ECX,EAX
00492c4c  89 6c 24 78              MOV dword ptr [ESP + 0x78],EBP
00492c50  a3 38 c4 4f 00           MOV [0x004fc438],EAX
00492c55  e8 96 09 00 00           CALL 0x004935f0
00492c5a  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492c60  68 10 f7 4b 00           PUSH 0x4bf710
00492c65  e8 36 df ff ff           CALL 0x00490ba0
00492c6a  3b c3                    CMP EAX,EBX
00492c6c  74 04                    JZ 0x00492c72
00492c6e  38 18                    CMP byte ptr [EAX],BL
00492c70  75 10                    JNZ 0x00492c82
00492c72  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492c78  68 6c e8 4b 00           PUSH 0x4be86c
00492c7d  e8 1e df ff ff           CALL 0x00490ba0
00492c82  38 1d 50 c4 4f 00        CMP byte ptr [0x004fc450],BL
00492c88  0f 85 86 00 00 00        JNZ 0x00492d14
00492c8e  8b 35 1c 21 4b 00        MOV ESI,dword ptr [0x004b211c]
00492c94  8b 3d 24 21 4b 00        MOV EDI,dword ptr [0x004b2124]
00492c9a  8b 2d 38 20 4b 00        MOV EBP,dword ptr [0x004b2038]
00492ca0  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00492ca6  e8 e5 3d 00 00           CALL 0x00496a90
00492cab  83 3d 54 c4 4f 00 01     CMP dword ptr [0x004fc454],0x1
00492cb2  75 11                    JNZ 0x00492cc5
00492cb4  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00492cba  e8 71 1f 00 00           CALL 0x00494c30
00492cbf  89 1d 54 c4 4f 00        MOV dword ptr [0x004fc454],EBX
00492cc5  8b 0d 34 c4 4f 00        MOV ECX,dword ptr [0x004fc434]
00492ccb  51                       PUSH ECX
00492ccc  ff d6                    CALL ESI
00492cce  8b 15 34 c4 4f 00        MOV EDX,dword ptr [0x004fc434]
00492cd4  6a ff                    PUSH -0x1
00492cd6  52                       PUSH EDX
00492cd7  ff d7                    CALL EDI
00492cd9  e8 32 bc fb ff           CALL 0x0044e910
00492cde  8b 15 78 c4 4f 00        MOV EDX,dword ptr [0x004fc478]
00492ce4  8b 0d 24 bd 4e 00        MOV ECX,dword ptr [0x004ebd24]
00492cea  2b c2                    SUB EAX,EDX
00492cec  3b c1                    CMP EAX,ECX
00492cee  7e 14                    JLE 0x00492d04
00492cf0  e8 14 f1 00 00           CALL 0x004a1e09
00492cf5  a3 74 c4 4f 00           MOV [0x004fc474],EAX
00492cfa  e8 11 bc fb ff           CALL 0x0044e910
00492cff  a3 78 c4 4f 00           MOV [0x004fc478],EAX
00492d04  a1 04 bd 4e 00           MOV EAX,[0x004ebd04]
00492d09  50                       PUSH EAX
00492d0a  ff d5                    CALL EBP
00492d0c  38 1d 50 c4 4f 00        CMP byte ptr [0x004fc450],BL
00492d12  74 8c                    JZ 0x00492ca0
00492d14  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00492d1a  3b cb                    CMP ECX,EBX
00492d1c  8b f1                    MOV ESI,ECX
00492d1e  74 0e                    JZ 0x00492d2e
00492d20  e8 8b 1d 00 00           CALL 0x00494ab0
00492d25  56                       PUSH ESI
00492d26  e8 3d e6 00 00           CALL 0x004a1368
00492d2b  83 c4 04                 ADD ESP,0x4
00492d2e  8b 0d 40 c4 4f 00        MOV ECX,dword ptr [0x004fc440]
00492d34  3b cb                    CMP ECX,EBX
00492d36  8b f1                    MOV ESI,ECX
00492d38  74 0e                    JZ 0x00492d48
00492d3a  e8 e1 71 fd ff           CALL 0x00469f20
00492d3f  56                       PUSH ESI
00492d40  e8 23 e6 00 00           CALL 0x004a1368
00492d45  83 c4 04                 ADD ESP,0x4
00492d48  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00492d4c  53                       PUSH EBX
00492d4d  51                       PUSH ECX
00492d4e  ff 15 28 21 4b 00        CALL dword ptr [0x004b2128]
00492d54  8b 15 34 c4 4f 00        MOV EDX,dword ptr [0x004fc434]
00492d5a  52                       PUSH EDX
00492d5b  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
00492d61  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00492d67  3b cb                    CMP ECX,EBX
00492d69  8b f1                    MOV ESI,ECX
00492d6b  74 0e                    JZ 0x00492d7b
00492d6d  e8 6e ef ff ff           CALL 0x00491ce0
00492d72  56                       PUSH ESI
00492d73  e8 f0 e5 00 00           CALL 0x004a1368
00492d78  83 c4 04                 ADD ESP,0x4
00492d7b  a1 30 c4 4f 00           MOV EAX,[0x004fc430]
00492d80  50                       PUSH EAX
00492d81  e8 c2 ce 00 00           CALL 0x0049fc48
00492d86  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
00492d8a  83 c4 04                 ADD ESP,0x4
00492d8d  5f                       POP EDI
00492d8e  5e                       POP ESI
00492d8f  5d                       POP EBP
00492d90  33 c0                    XOR EAX,EAX
00492d92  5b                       POP EBX
00492d93  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00492d9a  83 c4 68                 ADD ESP,0x68
00492d9d  c3                       RET
