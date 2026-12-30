// FUN_008c10b0 at 008c10b0

undefined4 __fastcall FUN_008c10b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int **)(param_1 + 0x1ec) != (int *)0x0) {
    if (**(int **)(param_1 + 0x1ec) == 0x3e5) {
      return 1;
    }
    iVar2 = Ordinal_1082(*(undefined4 *)(param_1 + 0x1ec));
    if (iVar2 == 0) {
      *(int *)(param_1 + 500) = *(int *)(param_1 + 500) + 1;
    }
    else if (iVar2 == -0x7ff8ffee) {
      *(undefined4 *)(param_1 + 0x1ec) = 0;
      return 0;
    }
  }
  puVar1 = (undefined4 *)(param_1 + 0x1d0);
  puVar3 = puVar1;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)(param_1 + 0x1ec) = puVar1;
  iVar2 = FUN_0053b8c8(*(undefined4 *)(param_1 + 0x1f0),0,param_1 + 0x48,puVar1);
  if (iVar2 == 0x3e5) {
    return 1;
  }
  return 0x80004005;
}

