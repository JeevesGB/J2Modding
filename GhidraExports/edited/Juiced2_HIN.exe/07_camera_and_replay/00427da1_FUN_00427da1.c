// FUN_00427da1 at 00427da1

void FUN_00427da1(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_18;
  int local_14;
  
  if (((byte)*(undefined4 *)(param_1 + 0x100) & 0x3f) == 0xf) {
    if (*(int *)(param_1 + 0xfc) == 0) goto LAB_00427e93;
    if ((*(byte *)(param_1 + 0xdc) & 2) != 0) {
      FUN_00428173();
    }
    if (((*(int *)(DAT_007a08e8 + 0x364) != 0) && (iVar2 = FUN_004291f9(), iVar2 != 0)) &&
       (iVar2 = FUN_00429079(), iVar2 != 0)) {
      piVar3 = (int *)(*(int *)(param_1 + 0xfc) + 200);
      if (*piVar3 == 0) {
        *piVar3 = 1;
        *(undefined4 *)(*(int *)(param_1 + 0xfc) + 0xac) = 0;
      }
      pfVar4 = (float *)(*(int *)(param_1 + 0xfc) + 0xac);
      *pfVar4 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *pfVar4;
      if (*(float *)(*(int *)(param_1 + 0xfc) + 0xb0) <= *(float *)(*(int *)(param_1 + 0xfc) + 0xac)
         ) {
        *(undefined4 *)(param_1 + 0xfc) = 0;
        FUN_00427d2a();
        *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffd;
      }
    }
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    return;
  }
LAB_00427e93:
  local_18 = 0;
  FUN_0042b333();
  if ((*(int *)(DAT_007a08e8 + 0x364) != 0) &&
     (iVar5 = FUN_00429605(&local_18), iVar2 = DAT_007a08e8, iVar5 != 0)) {
    *(undefined4 *)(param_1 + 0xfc) = local_18;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 0x3a4) + 0x748) + 0x274) + 0x10) + 4)
        == 1) {
      pcVar6 = FUN_00570320();
      if (pcVar6 != (char *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xfc) + 0x58) = 0;
      }
    }
    else {
      pcVar6 = FUN_00570320();
      if (pcVar6 != (char *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xfc) + 0x58) = 1;
      }
    }
    iVar2 = *(int *)(param_1 + 0xfc);
    *(undefined4 *)(iVar2 + 200) = 0;
    if (*(int *)(iVar2 + 0x58) == 0) {
      iVar2 = FUN_004153c2(*(char **)(*(int *)(param_1 + 0xfc) + 0x6c));
      if (((-1 < iVar2) &&
          (iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + iVar2 * 4),
          iVar2 != 0)) && (*(int *)(iVar2 + 100) != 1)) {
        FUN_00429900(*(int *)(DAT_007a08e8 + 0x364),*(undefined4 **)(param_1 + 0xfc));
      }
      FUN_004269a0(*(char **)(*(int *)(param_1 + 0xfc) + 0x6c));
      uVar1 = *(uint *)(param_1 + 0x100);
      *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffd;
    }
    else {
      FUN_00427d2a();
      if ((*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x748) + 0x274) +
                            0x10) + 4) != 1) || (iVar2 = FUN_00427b9a(param_1), iVar2 == 0)) {
        FUN_00428173();
      }
      uVar1 = *(uint *)(param_1 + 0x100);
      *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 2;
    }
    *(uint *)(param_1 + 0x100) = uVar1 & 0xffffffcf | 0xf;
  }
  if (local_14 != 0) {
    FUN_0056e3b0(local_14);
  }
  return;
}

