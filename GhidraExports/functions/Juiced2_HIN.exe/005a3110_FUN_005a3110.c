// FUN_005a3110 at 005a3110

void FUN_005a3110(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar1 = 0;
  if (0 < (param_1[1] - iVar2) / 0x3c) {
    iVar3 = 0;
    do {
      *(undefined4 *)(iVar3 + 0x30 + iVar2) = *(undefined4 *)(iVar3 + 0x2c + iVar2);
      iVar2 = *param_1;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x3c;
    } while (iVar1 < (param_1[1] - iVar2) / 0x3c);
  }
  return;
}

