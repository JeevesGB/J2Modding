// FUN_00534270 at 00534270

/* WARNING: Instruction at (ram,0x00534356) overlaps instruction at (ram,0x00534352)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00534270(void)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int extraout_ECX;
  int iVar5;
  undefined4 extraout_EDX;
  int *piVar6;
  int unaff_EBP;
  int unaff_EDI;
  char cVar7;
  undefined4 uStack_28;
  undefined4 *local_24;
  
  cVar7 = '\0';
  local_24 = &DAT_00c65f7c;
  piVar6 = &uStack_28;
  uStack_28 = 0x5342c3;
  cVar4 = FUN_005342cb();
  iVar5 = extraout_ECX + -1;
  if (iVar5 == 0) {
    DAT_00c65f7c = DAT_00c65f7c << 1 | (uint)((int)DAT_00c65f7c < 0);
    *piVar6 = *piVar6 + 0x9a;
    piVar6[-1] = unaff_EDI;
    LOCK();
    iVar2 = piVar6[-1];
    piVar6[-1] = *piVar6;
    UNLOCK();
    piVar6[-1] = piVar6[-1] + -0x97;
    piVar6[-2] = extraout_EDX;
    LOCK();
    piVar6[-2] = piVar6[-1];
    UNLOCK();
    LOCK();
    piVar3 = (int *)piVar6[-2];
    piVar6[-2] = 0;
    UNLOCK();
    iVar5 = *piVar3;
    piVar6[-3] = 0x6117ce36;
    piVar6[-4] = 0x2004c;
    piVar6[-5] = unaff_EBP + unaff_EDI;
    piVar6[-6] = iVar2;
    piVar6[-3] = 0x534298;
    piVar6[-3] = piVar6[-3] + 4;
    unaff_EBP = 0x2467;
    piVar6 = piVar6 + -7;
  }
  else {
    pcVar1 = (char *)(unaff_EDI * 4 + 0x2467);
    *pcVar1 = *pcVar1 + cVar4 + cVar7;
  }
  LOCK();
  *(int *)((int)piVar6 + 0x14) = iVar5 + unaff_EBP;
  UNLOCK();
  *(undefined4 *)((int)piVar6 + 0x18) = 0x6d0004c2;
  return;
}

