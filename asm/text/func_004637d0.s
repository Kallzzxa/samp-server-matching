; FUN_004637d0 @ 0x004637d0, 44 bytes
004637d0  56                       PUSH ESI
004637d1  8b f1                    MOV ESI,ECX
004637d3  e8 c8 a9 fe ff           CALL 0x0044e1a0
004637d8  a1 90 e6 4c 00           MOV EAX,[0x004ce690]
004637dd  35 cf a3 94 5e           XOR EAX,0x5e94a3cf
004637e2  89 86 70 02 00 00        MOV dword ptr [ESI + 0x270],EAX
004637e8  c1 e0 05                 SHL EAX,0x5
004637eb  89 86 6c 02 00 00        MOV dword ptr [ESI + 0x26c],EAX
004637f1  c6 86 58 02 00 00 00     MOV byte ptr [ESI + 0x258],0x0
004637f8  8b c6                    MOV EAX,ESI
004637fa  5e                       POP ESI
004637fb  c3                       RET
