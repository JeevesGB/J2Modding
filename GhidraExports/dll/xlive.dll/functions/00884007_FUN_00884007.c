// FUN_00884007 at 00884007

void __thiscall FUN_00884007(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_2;
  iVar2 = FUN_0089d72b(*(undefined4 *)(param_1 + 4));
  iVar3 = *piVar1;
  if (iVar2 <= iVar3) {
    iVar3 = FUN_0089d72b(*(undefined4 *)(param_1 + 4));
  }
  FUN_00953367(*(undefined4 *)(param_1 + 4),iVar3);
  *param_2 = (int)(piVar1 + 1);
  return;
}

