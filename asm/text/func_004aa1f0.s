; __inc @ 0x004aa1f0, 22 bytes
004aa1f0  ff 4a 04                 DEC dword ptr [EDX + 0x4]
004aa1f3  78 09                    JS 0x004aa1fe
004aa1f5  8b 0a                    MOV ECX,dword ptr [EDX]
004aa1f7  0f b6 01                 MOVZX EAX,byte ptr [ECX]
004aa1fa  41                       INC ECX
004aa1fb  89 0a                    MOV dword ptr [EDX],ECX
004aa1fd  c3                       RET
004aa1fe  52                       PUSH EDX
004aa1ff  e8 72 b9 ff ff           CALL 0x004a5b76
004aa204  59                       POP ECX
004aa205  c3                       RET
