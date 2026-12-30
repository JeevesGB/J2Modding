// FUN_00986bea at 00986bea

undefined4 FUN_00986bea(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[1] == 0) {
    return 0x80070057;
  }
  iVar1 = param_1[3];
  if (iVar1 == 0) {
LAB_00986c09:
    if (param_1[2] == 0) {
      return 0x80070057;
    }
    if (iVar1 == 0) goto LAB_00986c19;
  }
  else {
    if (4 < (uint)param_1[1]) {
      return 0x80070057;
    }
    if (iVar1 == 0) goto LAB_00986c09;
  }
  if (param_1[2] != 0) {
    return 0x80070057;
  }
LAB_00986c19:
  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 0)) {
    uVar2 = FUN_00992462(param_1);
    return uVar2;
  }
  return 0x80070057;
}

