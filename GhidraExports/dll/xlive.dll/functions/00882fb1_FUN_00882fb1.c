// FUN_00882fb1 at 00882fb1

void __thiscall FUN_00882fb1(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*param_2 == 3) {
    FUN_00882e73(param_2[1],param_2[2],param_2 + 3,param_2[0x33]);
  }
  else {
    FUN_00882df2(param_2 + 1,param_2[0x33]);
  }
  if ((*(int *)(param_1 + 0xd0) != 0) && (*(int *)(param_1 + 0xd4) == 0x12)) {
    param_2[0x32] = param_2[0x32] + 1;
  }
  piVar1 = param_2 + 0x32;
  if (*piVar1 < 0) {
    *piVar1 = 0;
  }
  FUN_00953367(*(undefined4 *)(param_1 + 0x118),*piVar1);
  FUN_0088be0b(*(undefined4 *)(param_1 + -4),param_2 + 0x34);
  return;
}

