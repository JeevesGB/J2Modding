// FUN_0064a8b0 at 0064a8b0

void FUN_0064a8b0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  char cVar5;
  int local_10 [3];
  
  iVar1 = *param_1;
  if (param_2 == *(int *)(iVar1 + 8)) {
    if (param_1[1] == 0) {
      piVar3 = (int *)FUN_0064abb0(param_1,local_10,param_3);
      *unaff_ESI = *piVar3;
      return;
    }
    uVar4 = FUN_004e0521((undefined4 *)(param_2 + 0x10));
    if ((char)uVar4 != '\0') {
      FUN_0064ab20(param_1,unaff_ESI,param_2,0);
      return;
    }
    uVar4 = FUN_004e0521(param_3);
    if ((char)uVar4 != '\0') {
      local_10[0] = param_2;
      FUN_00597a20();
      if (local_10[0] == *param_1) {
        FUN_0064ab20(param_1,unaff_ESI,0,param_2);
        return;
      }
      uVar4 = FUN_004e0521((undefined4 *)(local_10[0] + 0x10));
      if ((char)uVar4 != '\0') {
        if (*(int *)(param_2 + 0xc) != 0) {
          FUN_0064ab20(param_1,unaff_ESI,local_10[0],0);
          return;
        }
LAB_0064a979:
        FUN_0064ab20(param_1,unaff_ESI,0,param_2);
        return;
      }
      goto LAB_0064aaf5;
    }
  }
  else {
    if (param_2 == iVar1) {
      local_10[0] = *(int *)(iVar1 + 0xc);
      uVar4 = FUN_004e0521(param_3);
      if ((char)uVar4 == '\0') {
        piVar3 = (int *)FUN_0064abb0(param_1,local_10,param_3);
        *unaff_ESI = *piVar3;
        return;
      }
      FUN_0064ab20(param_1,unaff_ESI,0,param_2);
      return;
    }
    local_10[0] = param_2;
    FUN_0060c7d0();
    uVar4 = FUN_004e0521((undefined4 *)(param_2 + 0x10));
    cVar2 = (char)uVar4;
    if ((cVar2 != '\0') && (uVar4 = FUN_004e0521(param_3), (char)uVar4 != '\0')) {
      if (*(int *)(local_10[0] + 0xc) != 0) {
        FUN_0064ab20(param_1,unaff_ESI,param_2,0);
        return;
      }
      FUN_0064ab20(param_1,unaff_ESI,0,local_10[0]);
      return;
    }
    local_10[0] = param_2;
    FUN_00597a20();
    cVar5 = cVar2 == '\0';
    if (cVar2 == '\0') {
      uVar4 = FUN_004e0521(param_3);
      cVar5 = (char)uVar4;
      if (cVar5 == '\0') goto LAB_0064a924;
      if ((local_10[0] == *param_1) ||
         (uVar4 = FUN_004e0521((undefined4 *)(local_10[0] + 0x10)), (char)uVar4 != '\0')) {
        if (*(int *)(param_2 + 0xc) != 0) {
          FUN_0064ab20(param_1,unaff_ESI,local_10[0],0);
          return;
        }
        goto LAB_0064a979;
      }
    }
    if (cVar2 != cVar5) {
LAB_0064aaf5:
      piVar3 = (int *)FUN_0064abb0(param_1,local_10,param_3);
      *unaff_ESI = *piVar3;
      return;
    }
  }
LAB_0064a924:
  *unaff_ESI = param_2;
  return;
}

