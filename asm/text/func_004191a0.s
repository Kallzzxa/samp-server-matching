; FUN_004191a0 @ 0x004191a0, 43 bytes
004191a0  51                       PUSH ECX
004191a1  85 c0                    TEST EAX,EAX
004191a3  56                       PUSH ESI
004191a4  8b f1                    MOV ESI,ECX
004191a6  7e 06                    JLE 0x004191ae
004191a8  89 86 88 00 00 00        MOV dword ptr [ESI + 0x88],EAX
004191ae  8a 46 0e                 MOV AL,byte ptr [ESI + 0xe]
004191b1  84 c0                    TEST AL,AL
004191b3  74 0d                    JZ 0x004191c2
004191b5  8d 44 24 04              LEA EAX,[ESP + 0x4]
004191b9  50                       PUSH EAX
004191ba  e8 51 ae ff ff           CALL 0x00414010
004191bf  83 c4 04                 ADD ESP,0x4
004191c2  8b 86 88 00 00 00        MOV EAX,dword ptr [ESI + 0x88]
004191c8  5e                       POP ESI
004191c9  59                       POP ECX
004191ca  c3                       RET
