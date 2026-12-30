// FUN_004db397 at 004db397

undefined4 FUN_004db397(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = *(int *)(param_1 + uVar2 * 4);
      if ((iVar1 != 1) && (iVar1 != 2)) {
        return 0x80070057;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 0;
}

