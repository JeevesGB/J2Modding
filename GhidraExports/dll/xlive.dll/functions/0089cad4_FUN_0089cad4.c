// FUN_0089cad4 at 0089cad4

undefined4 __thiscall FUN_0089cad4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x38))(*(int **)(param_1 + 0x4c),0);
    }
    bVar2 = iVar1 == 1;
    FUN_0094938b(*(undefined4 *)(param_1 + 0x44),bVar2,bVar2,bVar2,1,1);
  }
  *param_3 = 0;
  return 0;
}

