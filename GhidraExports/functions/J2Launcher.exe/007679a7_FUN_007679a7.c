// FUN_007679a7 at 007679a7

uint FUN_007679a7(int *param_1,undefined4 *param_2,int *param_3,char *param_4)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if ((*(int *)(param_4 + 0x10) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_4 + 0x10) + 0x18), pcVar1 != (code *)0x0)) {
    uVar3 = (*pcVar1)(param_1,param_2,param_3,param_4);
    return uVar3;
  }
  if (((*param_4 != '\0') || (*(int *)(param_4 + 4) != 1)) && (*param_1 == 0)) {
    return 0xffffffff;
  }
  if (*param_4 == '\x05') {
    iVar4 = *(int *)(*param_1 + 4);
    *param_3 = iVar4;
  }
  else if (*(int *)(param_4 + 4) == -4) {
    param_1 = (int *)*param_1;
    iVar4 = *param_1;
    *param_3 = iVar4;
    param_1 = param_1 + 1;
  }
  else {
    iVar4 = *param_3;
  }
  if (iVar4 < 7) {
    if (iVar4 == 6) {
      puVar6 = *(undefined4 **)(*param_1 + 0x10);
      uVar3 = *(uint *)(*param_1 + 0xc);
      goto LAB_00767ac5;
    }
    if (iVar4 == 1) {
      if (*param_1 == -1) {
        return 0xffffffff;
      }
      if (*(int *)(param_4 + 4) != -4) {
        if (*param_1 == 0) {
          if (*(int *)(param_4 + 0x14) == 0) {
            return 0xffffffff;
          }
        }
        else if (0 < *(int *)(param_4 + 0x14)) {
          return 0xffffffff;
        }
      }
      puVar6 = (undefined4 *)((int)&param_4 + 3);
      uVar3 = 1;
      goto LAB_00767ac5;
    }
    if (iVar4 == 2) goto LAB_00767ae4;
    if (iVar4 == 3) {
      uVar3 = FUN_00770dc7(*param_1,-(uint)(param_2 != (undefined4 *)0x0) & (uint)&param_2);
      return uVar3;
    }
    if (iVar4 == 5) {
      puVar6 = (undefined4 *)0x0;
      uVar3 = 0;
      goto LAB_00767ac5;
    }
  }
  else if (((iVar4 == 10) || (iVar4 == 0x102)) || (iVar4 == 0x10a)) {
LAB_00767ae4:
    uVar3 = FUN_00770557(*param_1,-(uint)(param_2 != (undefined4 *)0x0) & (uint)&param_2);
    return uVar3;
  }
  puVar2 = (uint *)*param_1;
  if ((*(int *)(param_4 + 0x14) == 0x800) && ((puVar2[3] & 0x10) != 0)) {
    if (param_2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[2] = (uint)param_2;
    }
    return 0xfffffffe;
  }
  puVar6 = (undefined4 *)puVar2[2];
  uVar3 = *puVar2;
LAB_00767ac5:
  if ((param_2 != (undefined4 *)0x0) && (uVar3 != 0)) {
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_2 = *puVar6;
      puVar6 = puVar6 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)param_2 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
  }
  return uVar3;
}

