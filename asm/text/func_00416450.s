; FUN_00416450 @ 0x00416450, 38 bytes
00416450  53                       PUSH EBX
00416451  8b d9                    MOV EBX,ECX
00416453  56                       PUSH ESI
00416454  57                       PUSH EDI
00416455  8b d3                    MOV EDX,EBX
00416457  e8 d4 ff ff ff           CALL 0x00416430
0041645c  8b f0                    MOV ESI,EAX
0041645e  56                       PUSH ESI
0041645f  e8 bc 8a ff ff           CALL 0x0040ef20
00416464  56                       PUSH ESI
00416465  53                       PUSH EBX
00416466  8b f8                    MOV EDI,EAX
00416468  e8 c3 1c ff ff           CALL 0x00408130
0041646d  83 c4 0c                 ADD ESP,0xc
00416470  8b c7                    MOV EAX,EDI
00416472  5f                       POP EDI
00416473  5e                       POP ESI
00416474  5b                       POP EBX
00416475  c3                       RET
