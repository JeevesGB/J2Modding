// FUN_004e996e at 004e996e

void FUN_004e996e(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int *local_8;
  
  iVar2 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  iVar4 = 0;
  local_8 = &DAT_007aa08c;
  psVar3 = &DAT_007aa2c0;
  do {
    sVar1 = *psVar3;
    if (((sVar1 != -1) && (sVar1 != -2)) &&
       ((iVar4 < 0x10 || (((0x11 < iVar4 && (iVar4 != 0x14)) && ((iVar4 < 0x1c || (0x1e < iVar4)))))
        ))) {
      FUN_004796ca(*(void **)(iVar2 + 0x214),iVar4,(int)sVar1,(char *)0x0);
    }
    if ((*local_8 != -1) &&
       ((iVar4 < 0x10 || (((0x11 < iVar4 && (iVar4 != 0x14)) && ((iVar4 < 0x1c || (0x1e < iVar4)))))
        ))) {
      FUN_004796ca(*(void **)(iVar2 + 0x214),iVar4,*local_8,(char *)0x0);
    }
    local_8 = local_8 + 4;
    iVar4 = iVar4 + 1;
    psVar3 = psVar3 + 1;
  } while ((int)psVar3 < 0x7aa2fe);
  return;
}

