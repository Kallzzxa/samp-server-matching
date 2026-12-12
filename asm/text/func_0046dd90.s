; FUN_0046dd90 @ 0x0046dd90, 94 bytes
0046dd90  83 ec 08                 SUB ESP,0x8
0046dd93  56                       PUSH ESI
0046dd94  8b f1                    MOV ESI,ECX
0046dd96  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046dd99  84 c0                    TEST AL,AL
0046dd9b  75 09                    JNZ 0x0046dda6
0046dd9d  33 c0                    XOR EAX,EAX
0046dd9f  5e                       POP ESI
0046dda0  83 c4 08                 ADD ESP,0x8
0046dda3  c2 04 00                 RET 0x4
0046dda6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046ddaa  50                       PUSH EAX
0046ddab  68 a8 bb 4b 00           PUSH 0x4bbba8
0046ddb0  56                       PUSH ESI
0046ddb1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046ddb9  e8 52 39 f9 ff           CALL 0x00401710
0046ddbe  83 c4 0c                 ADD ESP,0xc
0046ddc1  85 c0                    TEST EAX,EAX
0046ddc3  75 1e                    JNZ 0x0046dde3
0046ddc5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046ddc9  51                       PUSH ECX
0046ddca  56                       PUSH ESI
0046ddcb  e8 80 3e f9 ff           CALL 0x00401c50
0046ddd0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046ddd4  52                       PUSH EDX
0046ddd5  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046ddd9  50                       PUSH EAX
0046ddda  56                       PUSH ESI
0046dddb  e8 b0 3e f9 ff           CALL 0x00401c90
0046dde0  83 c4 14                 ADD ESP,0x14
0046dde3  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046dde7  5e                       POP ESI
0046dde8  83 c4 08                 ADD ESP,0x8
0046ddeb  c2 04 00                 RET 0x4
