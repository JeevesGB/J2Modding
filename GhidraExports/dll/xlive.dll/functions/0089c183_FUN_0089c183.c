// FUN_0089c183 at 0089c183

undefined4 __fastcall FUN_0089c183(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int **)(param_1 + 0x1d4) != (int *)0x0) {
    if (**(int **)(param_1 + 0x1d4) == 0x3e5) {
      return 1;
    }
    iVar2 = Ordinal_1082(*(undefined4 *)(param_1 + 0x1d4));
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
    }
    else if (iVar2 == -0x7ff8ffee) {
      *(undefined4 *)(param_1 + 0x1d4) = 0;
      return 0;
    }
  }
  puVar1 = (undefined4 *)(param_1 + 0x1b8);
  puVar3 = puVar1;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)(param_1 + 0x1d4) = puVar1;
  iVar2 = FUN_0053b8c8(*(undefined4 *)(param_1 + 0x1d8),0,param_1 + 0x30,puVar1);
  if (iVar2 == 0x3e5) {
    return 1;
  }
  return 0x80004005;
}

