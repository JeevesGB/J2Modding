// FUN_00844cee at 00844cee

uint __thiscall FUN_00844cee(int param_1,int *param_2)

{
  uint uVar1;
  int unaff_EDI;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_2 + 8))(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8),&param_2);
  if (-1 < (int)uVar1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + unaff_EDI;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - unaff_EDI;
    uVar1 = -(uint)(*(int *)(param_1 + 8) != 0) & 2;
  }
  return uVar1;
}

