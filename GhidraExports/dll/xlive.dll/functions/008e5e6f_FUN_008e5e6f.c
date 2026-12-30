// FUN_008e5e6f at 008e5e6f

undefined4 __fastcall FUN_008e5e6f(int param_1)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  local_10 = (undefined4 *)(param_1 + 0xb52c);
  local_8 = 0;
  do {
    iVar4 = 0;
    puVar1 = (uint *)*local_10;
    if (puVar1 != (uint *)0x0) {
      if (puVar1[9] != 0) {
        if (puVar1[2] == 0x3e5) goto LAB_008e5f5d;
        iVar3 = Ordinal_1082(puVar1 + 2);
        if (puVar1[1] == 1) {
          if (-1 < iVar3) {
            FUN_008e5cce(local_8,puVar1[9]);
          }
          if ((char)puVar1[10] != '\0') {
            *(char *)(puVar1 + 10) = (char)puVar1[10] + -1;
          }
          if ((byte)puVar1[10] != 0) {
            memmove(puVar1 + 0xd,puVar1 + 0xe,(uint)(byte)puVar1[10] << 2);
          }
        }
        else if (puVar1[1] == 2) {
          if (-1 < iVar3) {
            puVar2 = (ushort *)puVar1[9];
            if (0x7d < *puVar2) {
              *puVar2 = 0x7d;
            }
            local_c = 0;
            if (*puVar2 != 0) {
              do {
                FUN_008e5cce(local_8,*(int *)(puVar2 + 1) + iVar4);
                local_c = local_c + 1;
                iVar4 = iVar4 + 0x5c;
              } while (local_c < *puVar2);
            }
          }
          *puVar1 = *puVar1 & 0xfffffffb;
          *(undefined1 *)(puVar1 + 10) = 0;
          *(undefined1 *)((int)puVar1 + 0x29) = 0;
        }
        FUN_005430c2(puVar1[9]);
        puVar1[9] = 0;
        puVar1[1] = 0;
      }
      *puVar1 = *puVar1 & 0xfffffffd;
    }
LAB_008e5f5d:
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
    if (3 < local_8) {
      return 0;
    }
  } while( true );
}

