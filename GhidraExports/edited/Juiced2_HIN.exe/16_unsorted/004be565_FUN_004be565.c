// FUN_004be565 at 004be565

undefined4 FUN_004be565(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar1 = *param_1;
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + iVar3 + 0x28)) {
      do {
        iVar2 = FUN_004bd9df(iVar4);
        if (iVar2 != 0) {
          return 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar1 + iVar3 + 0x28));
    }
    iVar3 = iVar3 + 0x70;
  } while (iVar3 < 0x310);
  return 1;
}

