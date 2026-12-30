// FUN_0099e05c at 0099e05c

int __thiscall FUN_0099e05c(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  int local_8;
  
  local_14 = *(undefined2 *)((int)param_1 + 0x16);
  local_12 = *param_1;
  local_e = param_1[1];
  piVar1 = param_1 + 3;
  piVar2 = param_1 + 4;
  local_8 = 0;
  *piVar1 = 0;
  *piVar2 = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  if ((param_2 != 0) &&
     ((iVar3 = FUN_0099dede(&local_14,0,piVar1), -1 < iVar3 || (iVar3 == -0x7ff8ff86)))) {
    *(undefined1 *)(param_1 + 5) = 1;
  }
  local_8 = 0;
  *piVar1 = *piVar1 + param_3;
  iVar3 = FUN_00543191(*piVar1);
  param_1[2] = iVar3;
  if (iVar3 == 0) {
    local_8 = -0x7ff8fff2;
  }
  else {
    if (*(char *)(param_1 + 5) == '\0') {
      return local_8;
    }
    *piVar2 = *piVar1;
    local_8 = FUN_0099dede(&local_14,iVar3,piVar2);
    if (-1 < local_8) {
      return local_8;
    }
  }
  FUN_005431b5(param_1[2]);
  param_1[2] = 0;
  return local_8;
}

