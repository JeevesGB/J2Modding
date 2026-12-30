// FUN_004f2d44 at 004f2d44

undefined4 __thiscall FUN_004f2d44(uint *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (*param_1 == 0) {
LAB_004f2d7e:
    local_8 = 0x8004bb22;
  }
  else {
    uVar2 = param_1[1];
    if (uVar2 == 0) {
      *(int *)param_1[2] = param_2;
      *(int *)(param_1[2] + 4) = param_3;
      param_1[1] = 1;
    }
    else {
      piVar1 = (int *)param_1[2] + uVar2 * 2;
      if (param_2 == piVar1[-2] + piVar1[-1]) {
        piVar1[-1] = piVar1[-1] + param_3;
        return 0;
      }
      if (*param_1 <= uVar2) goto LAB_004f2d7e;
      *piVar1 = param_2;
      *(int *)(param_1[2] + 4 + param_1[1] * 8) = param_3;
      param_1[1] = param_1[1] + 1;
    }
    FUN_004f2c04();
  }
  return local_8;
}

