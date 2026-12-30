// FUN_00445c87 at 00445c87

undefined4 * __thiscall FUN_00445c87(int param_1,undefined4 *param_2,int *param_3,uint *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_c;
  int iStack_8;
  
  local_c = param_1;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00445744(param_2,1,*(undefined4 *)(param_1 + 4),param_4);
    return param_2;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (param_3 == (int *)*piVar2) {
    if ((uint)param_3[4] <= *param_4) {
LAB_00445d48:
      puVar3 = (undefined4 *)FUN_00445ba3(&local_c,param_4);
      *param_2 = *puVar3;
      return param_2;
    }
LAB_00445d37:
    uVar4 = 1;
  }
  else {
    if (param_3 == piVar2) {
      param_3 = (int *)piVar2[2];
      if (*param_4 <= (uint)param_3[4]) goto LAB_00445d48;
    }
    else {
      if ((*param_4 < (uint)param_3[4]) && (FUN_00445107(), (uint)param_3[4] < *param_4)) {
        cVar1 = *(char *)(param_3[2] + 0x21);
      }
      else {
        if ((*param_4 <= (uint)param_3[4]) ||
           ((FUN_00445146(), param_3 != *(int **)(param_1 + 4) && ((uint)param_3[4] <= *param_4))))
        goto LAB_00445d48;
        cVar1 = *(char *)(param_3[2] + 0x21);
      }
      if (cVar1 == '\0') goto LAB_00445d37;
    }
    uVar4 = 0;
  }
  FUN_00445744(param_2,uVar4,param_3,param_4);
  return param_2;
}

