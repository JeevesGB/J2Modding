// FUN_0048cdd2 at 0048cdd2

void FUN_0048cdd2(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x12];
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  for (; piVar1 != (int *)param_1[0x13]; piVar1 = piVar1 + 1) {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
  }
  param_1[0x13] = param_1[0x12];
  param_1[1] = *param_1;
  FUN_0042a213();
  if (param_1[0x16] != 0) {
    FUN_0056e3b0(param_1[0x16]);
  }
  if (param_1[0x12] != 0) {
    FUN_0056e3b0(param_1[0x12]);
  }
  if (param_1[4] != 0) {
    FUN_0056f0d0();
    param_1[4] = 0;
  }
  if (*param_1 != 0) {
    FUN_0056e3b0(*param_1);
  }
  return;
}

