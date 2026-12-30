// FUN_0048e9a9 at 0048e9a9

int __fastcall FUN_0048e9a9(int *param_1)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  
  piVar2 = FUN_00414bc8((int)param_1);
  iVar1 = *piVar2;
  (**(code **)(*param_1 + 0x14))();
  uVar3 = FUN_006bc496();
  return (int)uVar3 * 0x70 + *(int *)(**(int **)(iVar1 + 0x14) + 0x140);
}

