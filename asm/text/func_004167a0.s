; FUN_004167a0 @ 0x004167a0, 61 bytes
004167a0  85 c9                    TEST ECX,ECX
004167a2  74 38                    JZ 0x004167dc
004167a4  66 8b 11                 MOV DX,word ptr [ECX]
004167a7  66 85 d2                 TEST DX,DX
004167aa  7e 30                    JLE 0x004167dc
004167ac  0f bf d2                 MOVSX EDX,DX
004167af  6b d2 38                 IMUL EDX,EDX,0x38
004167b2  56                       PUSH ESI
004167b3  8d 74 0a d0              LEA ESI,[EDX + ECX*0x1 + -0x30]
004167b7  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004167ba  b9 01 00 00 00           MOV ECX,0x1
004167bf  3b d1                    CMP EDX,ECX
004167c1  75 0a                    JNZ 0x004167cd
004167c3  83 38 00                 CMP dword ptr [EAX],0x0
004167c6  75 05                    JNZ 0x004167cd
004167c8  88 4e 16                 MOV byte ptr [ESI + 0x16],CL
004167cb  5e                       POP ESI
004167cc  c3                       RET
004167cd  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004167d1  8b 11                    MOV EDX,dword ptr [ECX]
004167d3  e8 58 fc ff ff           CALL 0x00416430
004167d8  89 46 30                 MOV dword ptr [ESI + 0x30],EAX
004167db  5e                       POP ESI
004167dc  c3                       RET
