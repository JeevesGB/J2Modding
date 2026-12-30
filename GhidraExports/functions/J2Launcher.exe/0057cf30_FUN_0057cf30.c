// FUN_0057cf30 at 0057cf30

undefined4 FUN_0057cf30(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = DAT_00cc74aa;
  if (DAT_00a10d30 != 0) {
    if (DAT_00a10d28 != 0) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 4 + DAT_00a10d28);
        if (iVar1 == 0) break;
        (*pcVar2)(iVar1);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x7c;
      } while (iVar4 < DAT_00a10d2c);
    }
    DAT_00a10d30 = 0;
    DAT_00a10d2c = 0;
  }
  return 0;
}

