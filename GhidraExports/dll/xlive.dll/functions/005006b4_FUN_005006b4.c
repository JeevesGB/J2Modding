// FUN_005006b4 at 005006b4

int FUN_005006b4(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  undefined2 *puVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short *local_10;
  short *local_c;
  short *local_8;
  
  psVar5 = (short *)0x0;
  if (DAT_00a6e9dc == 0) {
    iVar4 = -0x7fff0001;
  }
  else {
    uVar6 = 1;
    local_8 = (short *)0x0;
    if (((byte)DAT_00a6e9b0 & 0x20) != 0) {
      local_8 = (short *)FUN_00543529(2);
      psVar2 = local_8;
      do {
        sVar1 = *psVar2;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
      uVar6 = ((int)psVar2 - (int)(local_8 + 1) >> 1) + 1;
    }
    local_c = (short *)0x0;
    if (((byte)DAT_00a6e9b0 & 0x10) != 0) {
      local_c = (short *)FUN_00543529(10);
      psVar2 = local_c;
      do {
        sVar1 = *psVar2;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
      uVar6 = uVar6 + ((int)psVar2 - (int)(local_c + 1) >> 1);
    }
    local_10 = (short *)0x0;
    if (((byte)DAT_00a6e9b0 & 8) != 0) {
      local_10 = (short *)FUN_00543529(0x38);
      psVar2 = local_10;
      do {
        sVar1 = *psVar2;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
      uVar6 = uVar6 + ((int)psVar2 - (int)(local_10 + 1) >> 1);
    }
    if ((short)DAT_00a6e9ac == 0x24) {
      psVar5 = (short *)FUN_00543529(0x18);
      psVar2 = psVar5;
      do {
        sVar1 = *psVar2;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
      uVar6 = uVar6 + ((int)psVar2 - (int)(psVar5 + 1) >> 1);
    }
    puVar3 = (undefined2 *)
             FUN_00543191(-(uint)((int)((ulonglong)uVar6 * 2 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar6 * 2));
    iVar4 = 0;
    if (puVar3 == (undefined2 *)0x0) {
      iVar4 = -0x7ff8fff2;
    }
    else {
      *param_1 = puVar3;
      *puVar3 = 0;
      if ((local_8 != (short *)0x0) && (iVar4 = _StringCchCatA_12(puVar3,uVar6,local_8), iVar4 < 0))
      {
        return iVar4;
      }
      if (local_c != (short *)0x0) {
        iVar4 = _StringCchCatA_12(puVar3,uVar6,local_c);
      }
      if (-1 < iVar4) {
        if (local_10 != (short *)0x0) {
          iVar4 = _StringCchCatA_12(puVar3,uVar6,local_10);
        }
        if (-1 < iVar4) {
          iVar4 = _StringCchCatA_12(puVar3,uVar6,psVar5);
        }
      }
    }
  }
  return iVar4;
}

