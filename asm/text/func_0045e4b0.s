; FUN_0045e4b0 @ 0x0045e4b0, 236 bytes
0045e4b0  83 ec 0c                 SUB ESP,0xc
0045e4b3  56                       PUSH ESI
0045e4b4  8b f1                    MOV ESI,ECX
0045e4b6  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0045e4b9  85 c0                    TEST EAX,EAX
0045e4bb  57                       PUSH EDI
0045e4bc  75 54                    JNZ 0x0045e512
0045e4be  e8 2d e4 ff ff           CALL 0x0045c8f0
0045e4c3  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
0045e4c8  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0045e4cb  c6 00 01                 MOV byte ptr [EAX],0x1
0045e4ce  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0045e4d1  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0045e4d4  c7 40 04 01 00 00 00     MOV dword ptr [EAX + 0x4],0x1
0045e4db  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0045e4de  66 89 48 08              MOV word ptr [EAX + 0x8],CX
0045e4e2  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0045e4e5  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0045e4e9  8b 08                    MOV ECX,dword ptr [EAX]
0045e4eb  89 4a 48                 MOV dword ptr [EDX + 0x48],ECX
0045e4ee  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0045e4f1  c7 82 c8 00 00 00 00 00 00 00 MOV dword ptr [EDX + 0xc8],0x0
0045e4fb  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0045e4fe  5f                       POP EDI
0045e4ff  c7 80 cc 00 00 00 00 00 00 00 MOV dword ptr [EAX + 0xcc],0x0
0045e509  b0 01                    MOV AL,0x1
0045e50b  5e                       POP ESI
0045e50c  83 c4 0c                 ADD ESP,0xc
0045e50f  c2 08 00                 RET 0x8
0045e512  8d 4c 24 0b              LEA ECX,[ESP + 0xb]
0045e516  51                       PUSH ECX
0045e517  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045e51b  8d 54 24 10              LEA EDX,[ESP + 0x10]
0045e51f  52                       PUSH EDX
0045e520  50                       PUSH EAX
0045e521  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045e525  50                       PUSH EAX
0045e526  51                       PUSH ECX
0045e527  8b ce                    MOV ECX,ESI
0045e529  c6 44 24 1f 01           MOV byte ptr [ESP + 0x1f],0x1
0045e52e  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
0045e536  e8 05 f4 ff ff           CALL 0x0045d940
0045e53b  8b f8                    MOV EDI,EAX
0045e53d  8a 44 24 0b              MOV AL,byte ptr [ESP + 0xb]
0045e541  84 c0                    TEST AL,AL
0045e543  75 0a                    JNZ 0x0045e54f
0045e545  5f                       POP EDI
0045e546  32 c0                    XOR AL,AL
0045e548  5e                       POP ESI
0045e549  83 c4 0c                 ADD ESP,0xc
0045e54c  c2 08 00                 RET 0x8
0045e54f  85 ff                    TEST EDI,EDI
0045e551  74 3f                    JZ 0x0045e592
0045e553  80 3f 00                 CMP byte ptr [EDI],0x0
0045e556  55                       PUSH EBP
0045e557  75 0d                    JNZ 0x0045e566
0045e559  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045e55c  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0045e560  48                       DEC EAX
0045e561  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
0045e564  eb 04                    JMP 0x0045e56a
0045e566  66 8b 6f 08              MOV BP,word ptr [EDI + 0x8]
0045e56a  8b ce                    MOV ECX,ESI
0045e56c  e8 7f e3 ff ff           CALL 0x0045c8f0
0045e571  66 89 68 08              MOV word ptr [EAX + 0x8],BP
0045e575  c6 00 00                 MOV byte ptr [EAX],0x0
0045e578  c7 40 04 01 00 00 00     MOV dword ptr [EAX + 0x4],0x1
0045e57f  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0045e582  89 90 d0 00 00 00        MOV dword ptr [EAX + 0xd0],EDX
0045e588  89 b8 d4 00 00 00        MOV dword ptr [EAX + 0xd4],EDI
0045e58e  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0045e591  5d                       POP EBP
0045e592  5f                       POP EDI
0045e593  b0 01                    MOV AL,0x1
0045e595  5e                       POP ESI
0045e596  83 c4 0c                 ADD ESP,0xc
0045e599  c2 08 00                 RET 0x8
