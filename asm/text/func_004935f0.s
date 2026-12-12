; FUN_004935f0 @ 0x004935f0, 720 bytes
004935f0  6a ff                    PUSH -0x1
004935f2  68 b3 1a 4b 00           PUSH 0x4b1ab3
004935f7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004935fd  50                       PUSH EAX
004935fe  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00493605  51                       PUSH ECX
00493606  53                       PUSH EBX
00493607  55                       PUSH EBP
00493608  56                       PUSH ESI
00493609  8b f1                    MOV ESI,ECX
0049360b  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0049360e  33 db                    XOR EBX,EBX
00493610  83 cd ff                 OR EBP,0xffffffff
00493613  3b d3                    CMP EDX,EBX
00493615  57                       PUSH EDI
00493616  89 9e 86 00 00 00        MOV dword ptr [ESI + 0x86],EBX
0049361c  75 34                    JNZ 0x00493652
0049361e  68 58 0d 03 00           PUSH 0x30d58
00493623  e8 c9 dc 00 00           CALL 0x004a12f1
00493628  83 c4 04                 ADD ESP,0x4
0049362b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0049362f  3b c3                    CMP EAX,EBX
00493631  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00493635  74 10                    JZ 0x00493647
00493637  8b c8                    MOV ECX,EAX
00493639  e8 72 26 fd ff           CALL 0x00465cb0
0049363e  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00493642  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00493645  eb 30                    JMP 0x00493677
00493647  33 c0                    XOR EAX,EAX
00493649  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0049364d  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00493650  eb 25                    JMP 0x00493677
00493652  33 c0                    XOR EAX,EAX
00493654  b9 e8 03 00 00           MOV ECX,0x3e8
00493659  8d ba 94 13 00 00        LEA EDI,[EDX + 0x1394]
0049365f  f3 ab                    STOSD.REP ES:EDI
00493661  b9 e8 03 00 00           MOV ECX,0x3e8
00493666  8d ba 34 23 00 00        LEA EDI,[EDX + 0x2334]
0049366c  f3 ab                    STOSD.REP ES:EDI
0049366e  b9 e8 03 00 00           MOV ECX,0x3e8
00493673  8b fa                    MOV EDI,EDX
00493675  f3 ab                    STOSD.REP ES:EDI
00493677  39 5e 0c                 CMP dword ptr [ESI + 0xc],EBX
0049367a  75 39                    JNZ 0x004936b5
0049367c  68 98 5e 00 00           PUSH 0x5e98
00493681  e8 6b dc 00 00           CALL 0x004a12f1
00493686  83 c4 04                 ADD ESP,0x4
00493689  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0049368d  3b c3                    CMP EAX,EBX
0049368f  bf 01 00 00 00           MOV EDI,0x1
00493694  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00493698  74 10                    JZ 0x004936aa
0049369a  8b c8                    MOV ECX,EAX
0049369c  e8 4f 3e fd ff           CALL 0x004674f0
004936a1  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004936a5  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004936a8  eb 10                    JMP 0x004936ba
004936aa  33 c0                    XOR EAX,EAX
004936ac  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004936b0  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004936b3  eb 05                    JMP 0x004936ba
004936b5  bf 01 00 00 00           MOV EDI,0x1
004936ba  39 5e 10                 CMP dword ptr [ESI + 0x10],EBX
004936bd  75 1f                    JNZ 0x004936de
004936bf  68 04 c0 01 00           PUSH 0x1c004
004936c4  e8 28 dc 00 00           CALL 0x004a12f1
004936c9  83 c4 04                 ADD ESP,0x4
004936cc  3b c3                    CMP EAX,EBX
004936ce  74 09                    JZ 0x004936d9
004936d0  8b c8                    MOV ECX,EAX
004936d2  e8 39 fc ff ff           CALL 0x00493310
004936d7  eb 02                    JMP 0x004936db
004936d9  33 c0                    XOR EAX,EAX
004936db  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
004936de  39 5e 14                 CMP dword ptr [ESI + 0x14],EBX
004936e1  75 2f                    JNZ 0x00493712
004936e3  68 c0 81 f4 00           PUSH 0xf481c0
004936e8  e8 04 dc 00 00           CALL 0x004a12f1
004936ed  83 c4 04                 ADD ESP,0x4
004936f0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004936f4  3b c3                    CMP EAX,EBX
004936f6  c7 44 24 1c 02 00 00 00  MOV dword ptr [ESP + 0x1c],0x2
004936fe  74 09                    JZ 0x00493709
00493700  8b c8                    MOV ECX,EAX
00493702  e8 19 1c fd ff           CALL 0x00465320
00493707  eb 02                    JMP 0x0049370b
00493709  33 c0                    XOR EAX,EAX
0049370b  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0049370f  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00493712  39 5e 18                 CMP dword ptr [ESI + 0x18],EBX
00493715  75 2f                    JNZ 0x00493746
00493717  68 e8 07 00 00           PUSH 0x7e8
0049371c  e8 d0 db 00 00           CALL 0x004a12f1
00493721  83 c4 04                 ADD ESP,0x4
00493724  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00493728  3b c3                    CMP EAX,EBX
0049372a  c7 44 24 1c 03 00 00 00  MOV dword ptr [ESP + 0x1c],0x3
00493732  74 09                    JZ 0x0049373d
00493734  8b c8                    MOV ECX,EAX
00493736  e8 25 1a fd ff           CALL 0x00465160
0049373b  eb 02                    JMP 0x0049373f
0049373d  33 c0                    XOR EAX,EAX
0049373f  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00493743  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
00493746  39 5e 1c                 CMP dword ptr [ESI + 0x1c],EBX
00493749  75 2f                    JNZ 0x0049377a
0049374b  68 00 a0 1f 00           PUSH 0x1fa000
00493750  e8 9c db 00 00           CALL 0x004a12f1
00493755  83 c4 04                 ADD ESP,0x4
00493758  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0049375c  3b c3                    CMP EAX,EBX
0049375e  c7 44 24 1c 04 00 00 00  MOV dword ptr [ESP + 0x1c],0x4
00493766  74 09                    JZ 0x00493771
00493768  8b c8                    MOV ECX,EAX
0049376a  e8 11 34 fd ff           CALL 0x00466b80
0049376f  eb 02                    JMP 0x00493773
00493771  33 c0                    XOR EAX,EAX
00493773  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00493777  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
0049377a  39 5e 24                 CMP dword ptr [ESI + 0x24],EBX
0049377d  75 2f                    JNZ 0x004937ae
0049377f  68 00 50 00 00           PUSH 0x5000
00493784  e8 68 db 00 00           CALL 0x004a12f1
00493789  83 c4 04                 ADD ESP,0x4
0049378c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00493790  3b c3                    CMP EAX,EBX
00493792  c7 44 24 1c 05 00 00 00  MOV dword ptr [ESP + 0x1c],0x5
0049379a  74 09                    JZ 0x004937a5
0049379c  8b c8                    MOV ECX,EAX
0049379e  e8 ad 11 fd ff           CALL 0x00464950
004937a3  eb 02                    JMP 0x004937a7
004937a5  33 c0                    XOR EAX,EAX
004937a7  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004937ab  89 46 24                 MOV dword ptr [ESI + 0x24],EAX
004937ae  39 5e 20                 CMP dword ptr [ESI + 0x20],EBX
004937b1  75 2f                    JNZ 0x004937e2
004937b3  68 00 94 00 00           PUSH 0x9400
004937b8  e8 34 db 00 00           CALL 0x004a12f1
004937bd  83 c4 04                 ADD ESP,0x4
004937c0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004937c4  3b c3                    CMP EAX,EBX
004937c6  c7 44 24 1c 06 00 00 00  MOV dword ptr [ESP + 0x1c],0x6
004937ce  74 09                    JZ 0x004937d9
004937d0  8b c8                    MOV ECX,EAX
004937d2  e8 09 06 fd ff           CALL 0x00463de0
004937d7  eb 02                    JMP 0x004937db
004937d9  33 c0                    XOR EAX,EAX
004937db  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004937df  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
004937e2  39 5e 28                 CMP dword ptr [ESI + 0x28],EBX
004937e5  75 2f                    JNZ 0x00493816
004937e7  68 e4 2e 00 00           PUSH 0x2ee4
004937ec  e8 00 db 00 00           CALL 0x004a12f1
004937f1  83 c4 04                 ADD ESP,0x4
004937f4  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004937f8  3b c3                    CMP EAX,EBX
004937fa  c7 44 24 1c 07 00 00 00  MOV dword ptr [ESP + 0x1c],0x7
00493802  74 09                    JZ 0x0049380d
00493804  8b c8                    MOV ECX,EAX
00493806  e8 95 0d fd ff           CALL 0x004645a0
0049380b  eb 02                    JMP 0x0049380f
0049380d  33 c0                    XOR EAX,EAX
0049380f  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00493813  89 46 28                 MOV dword ptr [ESI + 0x28],EAX
00493816  39 1e                    CMP dword ptr [ESI],EBX
00493818  75 2b                    JNZ 0x00493845
0049381a  6a 6e                    PUSH 0x6e
0049381c  e8 d0 da 00 00           CALL 0x004a12f1
00493821  83 c4 04                 ADD ESP,0x4
00493824  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00493828  3b c3                    CMP EAX,EBX
0049382a  c7 44 24 1c 08 00 00 00  MOV dword ptr [ESP + 0x1c],0x8
00493832  74 09                    JZ 0x0049383d
00493834  8b c8                    MOV ECX,EAX
00493836  e8 45 a2 fd ff           CALL 0x0046da80
0049383b  eb 02                    JMP 0x0049383f
0049383d  33 c0                    XOR EAX,EAX
0049383f  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00493843  89 06                    MOV dword ptr [ESI],EAX
00493845  b8 00 40 1c 46           MOV EAX,0x461c4000
0049384a  89 46 6e                 MOV dword ptr [ESI + 0x6e],EAX
0049384d  89 46 7a                 MOV dword ptr [ESI + 0x7a],EAX
00493850  39 5c 24 24              CMP dword ptr [ESP + 0x24],EBX
00493854  c6 46 58 01              MOV byte ptr [ESI + 0x58],0x1
00493858  89 7e 54                 MOV dword ptr [ESI + 0x54],EDI
0049385b  c6 46 77 01              MOV byte ptr [ESI + 0x77],0x1
0049385f  88 5e 6d                 MOV byte ptr [ESI + 0x6d],BL
00493862  c6 46 59 0c              MOV byte ptr [ESI + 0x59],0xc
00493866  c6 46 5d 01              MOV byte ptr [ESI + 0x5d],0x1
0049386a  88 5e 6c                 MOV byte ptr [ESI + 0x6c],BL
0049386d  88 5e 79                 MOV byte ptr [ESI + 0x79],BL
00493870  c7 46 72 00 00 8c 42     MOV dword ptr [ESI + 0x72],0x428c0000
00493877  88 5e 76                 MOV byte ptr [ESI + 0x76],BL
0049387a  88 5e 78                 MOV byte ptr [ESI + 0x78],BL
0049387d  74 07                    JZ 0x00493886
0049387f  8b ce                    MOV ECX,ESI
00493881  e8 2a fb ff ff           CALL 0x004933b0
00493886  8b 0e                    MOV ECX,dword ptr [ESI]
00493888  68 80 c0 51 00           PUSH 0x51c080
0049388d  e8 7e c0 fd ff           CALL 0x0046f910
00493892  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00493895  e8 f6 3d fd ff           CALL 0x00467690
0049389a  50                       PUSH EAX
0049389b  68 68 fa 4b 00           PUSH 0x4bfa68
004938a0  e8 fb e6 ff ff           CALL 0x00491fa0
004938a5  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004938a9  83 c4 08                 ADD ESP,0x8
004938ac  89 7e 5e                 MOV dword ptr [ESI + 0x5e],EDI
004938af  5f                       POP EDI
004938b0  5e                       POP ESI
004938b1  5d                       POP EBP
004938b2  5b                       POP EBX
004938b3  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004938ba  83 c4 10                 ADD ESP,0x10
004938bd  c2 04 00                 RET 0x4
