// FUN_00c054ac at 00c054ac

void FUN_00c054ac(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_30 [32];
  undefined1 *local_10;
  int local_c;
  uint *local_8;
  
  iVar3 = 0;
  do {
    iVar1 = 0;
    do {
      if ((char)(&DAT_004242f8)[iVar1] + -1 == iVar3) {
        local_30[iVar3] = (char)iVar1;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x20);
    iVar3 = iVar3 + 1;
    if (0x1f < iVar3) {
      local_c = 0;
      local_10 = local_30;
      puVar2 = &DAT_00424348;
      do {
        uVar4 = 0;
        local_8 = puVar2;
        do {
          uVar5 = 0;
          iVar3 = 0;
          do {
            if (((int)(char)(&DAT_004240f8)
                            [((int)uVar4 >> 1 & 0xfU | (uVar4 & 1) << 4 | uVar4 & 0x20) + local_c] &
                8 >> ((byte)iVar3 & 0x1f)) != 0) {
              uVar5 = uVar5 | 1 << (0x1f - local_10[iVar3] & 0x1f);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 4);
          puVar2 = local_8 + 1;
          uVar4 = uVar4 + 1;
          *local_8 = uVar5;
          local_8 = puVar2;
        } while ((int)uVar4 < 0x40);
        local_c = local_c + 0x40;
        local_10 = local_10 + 4;
      } while ((int)puVar2 < 0x424b48);
      return;
    }
  } while( true );
}

