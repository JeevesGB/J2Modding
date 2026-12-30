// FUN_00984911 at 00984911

void __thiscall FUN_00984911(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  if ((*(byte *)(param_1 + 0xc) & 2) == 0) {
    puVar2 = (undefined2 *)(param_1 + 0x4c);
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
    puVar2 = (undefined2 *)(*(int *)(param_1 + 0x10) + iVar1);
  }
  *param_2 = *puVar2;
  *param_3 = puVar2[1];
  return;
}

