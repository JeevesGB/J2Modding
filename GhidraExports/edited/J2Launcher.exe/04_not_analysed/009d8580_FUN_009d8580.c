// FUN_009d8580 at 009d8580

void FUN_009d8580(void)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined1 local_30 [32];
  undefined1 *local_10;
  int local_c;
  undefined **local_8;
  
  iVar3 = 0;
  do {
    iVar1 = 0;
    do {
      if ((char)(&DAT_00cc0368)[iVar1] + -1 == iVar3) {
        local_30[iVar3] = (char)iVar1;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x20);
    iVar3 = iVar3 + 1;
    if (0x1f < iVar3) {
      local_c = 0;
      local_10 = local_30;
      ppuVar2 = &PTR_DAT_00cbe870;
      do {
        uVar4 = 0;
        local_8 = ppuVar2;
        do {
          puVar5 = (undefined *)0x0;
          iVar3 = 0;
          do {
            if (((int)*(char *)((int)&PTR_DAT_00cc0168 +
                               ((int)uVar4 >> 1 & 0xfU | (uVar4 & 1) << 4 | uVar4 & 0x20) + local_c)
                & 8 >> ((byte)iVar3 & 0x1f)) != 0) {
              puVar5 = (undefined *)((uint)puVar5 | 1 << (0x1f - local_10[iVar3] & 0x1f));
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 4);
          ppuVar2 = local_8 + 1;
          uVar4 = uVar4 + 1;
          *local_8 = puVar5;
          local_8 = ppuVar2;
        } while ((int)uVar4 < 0x40);
        local_c = local_c + 0x40;
        local_10 = local_10 + 4;
      } while ((int)ppuVar2 < 0xcbf070);
      return;
    }
  } while( true );
}

