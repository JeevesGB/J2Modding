// FUN_004f29c2 at 004f29c2

void __thiscall FUN_004f29c2(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1[5] == 0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    *param_2 = *(undefined4 *)*param_1;
    iVar1 = *param_1 + param_1[5] * 8;
    param_2[1] = *(int *)(iVar1 + -8) + *(int *)(iVar1 + -4);
  }
  return;
}

