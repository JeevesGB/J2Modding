// FUN_00620b30 at 00620b30

bool __fastcall FUN_00620b30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 8);
  iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
  return iVar2 == 5;
}

