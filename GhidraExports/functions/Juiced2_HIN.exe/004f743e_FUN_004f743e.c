// FUN_004f743e at 004f743e

void FUN_004f743e(int *param_1)

{
  int iVar1;
  int *piVar2;
  char *in_EAX;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char local_14;
  int local_c;
  int local_8;
  
  piVar2 = param_1;
  iVar1 = param_1[1];
  iVar7 = 0;
  local_c = 0;
  local_8 = 0;
  param_1 = (int *)0x8;
  pcVar3 = in_EAX;
  do {
    if ((*(int *)(pcVar3 + 0x20) != 0) && (pcVar3[0x24] == iVar1)) {
      if (*(int *)(pcVar3 + 0x30) != 0) {
        local_8 = local_8 + 1;
      }
      iVar7 = iVar7 + 1;
      local_c = local_c + *(int *)(pcVar3 + 0x38);
    }
    param_1 = (int *)((int)param_1 + -1);
    pcVar3 = pcVar3 + 0x24;
  } while (param_1 != (int *)0x0);
  if (iVar7 == *(char *)(DAT_007992a8 + 0x20)) {
    if (local_8 == 0) {
      local_8 = 0;
      if (0 < *(char *)(DAT_007992b4 + 0x18)) {
        piVar4 = (int *)(in_EAX + 0x140);
        do {
          if (*piVar4 == 0) break;
          local_8 = local_8 + 1;
          piVar4 = piVar4 + 9;
        } while (local_8 < *(char *)(DAT_007992b4 + 0x18));
      }
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
      local_8 = *(char *)(DAT_007992b4 + 0x18) + -1;
      if (-1 < local_8) {
        piVar4 = (int *)(in_EAX + local_8 * 0x24 + 0x140);
        do {
          if (*piVar4 == 0) break;
          local_8 = local_8 + -1;
          piVar4 = piVar4 + -9;
        } while (-1 < local_8);
      }
    }
    if (*(int *)(DAT_007992a8 + 0x18) == 10) {
      local_8 = **(int **)(piVar2[0xb] + 0x274);
    }
    iVar7 = local_8 * 0x24;
    if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
      if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
        local_c = *(int *)(*(int *)(piVar2[0xb] + 0x278) + 0x7c);
      }
      *(int *)(in_EAX + iVar7 + 0x158) = local_c;
    }
    else {
      pcVar3 = in_EAX + iVar7 + 0x158;
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
    }
    pcVar3 = in_EAX + iVar7 + 0x140;
    pcVar3[0] = '\x01';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    *(undefined4 *)(in_EAX + iVar7 + 0x150) = uVar6;
    *(undefined4 *)(in_EAX + iVar7 + 0x154) = *(undefined4 *)(*(int *)(piVar2[0xb] + 0x270) + 0x164)
    ;
    iVar5 = FUN_004f63ec();
    *(int *)(in_EAX + iVar7 + 0x148) =
         *(int *)(*(int *)(iVar5 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    iVar5 = FUN_004f63ec();
    *(int *)(in_EAX + iVar7 + 0x14c) = iVar5;
    local_14 = (char)iVar1;
    in_EAX[iVar7 + 0x144] = local_14;
    FUN_004f9ff8((int *)*DAT_007992b0,0x10,(int)(float)*piVar2,(int)(float)local_8,0);
  }
  return;
}

