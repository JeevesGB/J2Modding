// FUN_00912157 at 00912157

undefined4 __thiscall FUN_00912157(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  if (((-1 < param_2) && (3 < param_3)) &&
     (param_2 * param_3 < (uint)(0x7fffffff / (longlong)(int)param_3))) {
    piVar1 = (int *)FUN_00936e15(param_2 * param_3);
    *param_1 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      param_1[1] = param_2;
      param_2 = param_2 + -1;
      param_1[2] = param_3;
      param_1[3] = (int)piVar1;
      if (0 < param_2) {
        do {
          *piVar1 = param_3 + (int)piVar1;
          param_3 = param_1[2];
          piVar1 = (int *)((int)piVar1 + param_3);
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      *(undefined4 *)((param_1[1] + -1) * param_1[2] + *param_1) = 0;
      return 0;
    }
  }
  return 0x8007000e;
}

