// FUN_0077321d at 0077321d

undefined4 FUN_0077321d(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[1] != 0) {
    if (param_2 == 0) {
      param_1[1] = 0;
      param_1[3] = 0;
    }
    else {
      iVar1 = FUN_0098a1b4(*param_1,*param_1,param_1[1],param_2);
      if (iVar1 != 0) {
        piVar2 = param_1;
        if (param_1[2] < param_1[1] + 1) {
          piVar2 = (int *)FUN_0076afcd(param_1,param_1[1] + 1);
        }
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        *(int *)(*param_1 + param_1[1] * 4) = iVar1;
        param_1[1] = param_1[1] + 1;
      }
    }
  }
  return 1;
}

