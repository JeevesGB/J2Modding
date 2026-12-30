// FUN_0056c960 at 0056c960

void FUN_0056c960(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_1[1] != 0) {
    iVar2 = 0;
    do {
      FUN_00561500(*param_1 + iVar2);
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x28;
    } while (uVar1 < (uint)param_1[1]);
  }
  return;
}

