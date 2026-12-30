// FUN_008bde85 at 008bde85

void __thiscall FUN_008bde85(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    return;
  }
  *(char *)(param_1 + 0x22c) = (char)param_2[3];
  if ((*(byte *)(param_2 + 2) & 1) == 0) goto LAB_008be003;
  iVar3 = *(int *)(param_1 + 0x260);
  if (iVar3 == 2) {
    iVar2 = FUN_008bd26c(0);
    iVar3 = FUN_008bd26c(1);
    sVar1 = *param_2;
    if ((((sVar1 != 0x5800) && (sVar1 != 0x5814)) && (sVar1 != 0x5801)) && (sVar1 != 0x5815))
    goto LAB_008be003;
    iVar4 = FUN_008bd7cf();
    if ((iVar4 != 0) || (iVar4 = FUN_008bd7cf(), iVar4 != 0)) {
      iVar4 = FUN_008bd7cf();
      if (((iVar4 == 0) || (iVar4 = FUN_008bd7cf(), iVar4 != 0)) &&
         ((iVar4 = FUN_008bd7cf(), iVar4 != 0 || (iVar4 = FUN_008bd7cf(), iVar4 == 0))))
      goto LAB_008be003;
      iVar5 = FUN_008bd7cf();
      iVar4 = iVar2;
      if (iVar5 == 0) {
        iVar4 = iVar3;
      }
      if (iVar4 == iVar3) {
        iVar3 = iVar2;
      }
      uVar6 = (uint)*(byte *)(param_2 + 3);
      if (uVar6 == *(uint *)(iVar4 + 0x10)) goto LAB_008be003;
      goto LAB_008bdfee;
    }
    FUN_0093accb(*(undefined4 *)(iVar2 + 0x1c),(char)param_2[3]);
  }
  else {
    if (iVar3 == 1) {
      iVar3 = FUN_008bd26c(0);
      iVar2 = FUN_008bd7cf();
      if (iVar2 == 0) {
        FUN_0093accb(*(undefined4 *)(iVar3 + 0x1c),(char)param_2[3]);
        FUN_008c09b9((char)param_2[3]);
        if ((param_2[2] & 0x8000U) != 0) {
          *(undefined4 *)(param_1 + 0x84) = 1;
        }
      }
      goto LAB_008be003;
    }
    if (iVar3 != 4) goto LAB_008be003;
    uVar6 = (uint)*(byte *)(param_2 + 3);
    iVar3 = FUN_008bd26c(*(byte *)(param_2 + 3));
    iVar2 = FUN_008bd7cf();
    if (iVar2 != 0) goto LAB_008be003;
LAB_008bdfee:
    FUN_0093accb(*(undefined4 *)(iVar3 + 0x1c),uVar6);
  }
  FUN_008c09b9((char)param_2[3]);
LAB_008be003:
  FUN_0093ada3(param_2);
  return;
}

