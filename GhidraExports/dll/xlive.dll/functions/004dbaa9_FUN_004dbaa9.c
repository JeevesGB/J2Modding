// FUN_004dbaa9 at 004dbaa9

undefined4 __thiscall FUN_004dbaa9(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_1[0xf] == 0)) {
    return 0;
  }
  if (*(int *)(*param_1 * 4 + param_2[10]) == -1) {
LAB_004dbae5:
    uVar1 = 0;
  }
  else {
    if (*param_2 == 0) {
      if ((param_2[2] == 0 && param_2[3] == 0) || (param_2[4] == 0)) goto LAB_004dbae5;
      if (((*(int *)(param_3 + 0x18) != 1) && (*(int *)(param_3 + 0x24) != 0)) ||
         (param_1[0x1c] == 1)) {
        return *(undefined4 *)(*param_1 * 4 + param_2[9]);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

