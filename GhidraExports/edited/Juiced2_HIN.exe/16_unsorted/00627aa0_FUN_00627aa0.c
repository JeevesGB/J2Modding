// FUN_00627aa0 at 00627aa0

void FUN_00627aa0(void)

{
  LONG *lpAddend;
  int iVar1;
  int in_EAX;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int local_18 [6];
  
  uVar3 = DAT_007a0f44;
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 0x10) = uVar3;
  if ((*(int *)(in_EAX + 0x44) != 0) && (*(int *)(in_EAX + 0x14) != 0xffff)) {
    FUN_0056e3b0(*(int *)(in_EAX + 0x44));
    *(undefined4 *)(in_EAX + 0x44) = 0;
  }
  *(undefined4 *)(in_EAX + 0x14) = 0xffff;
  if (*(int *)(in_EAX + 0x44) == 0) {
    piVar2 = FUN_00571db0();
    uVar3 = FUN_0056e300(0x2bffd4,0x10,0,0,piVar2);
    *(undefined4 *)(in_EAX + 0x44) = uVar3;
  }
  *(undefined4 *)(in_EAX + 0x40) = 0;
  iVar5 = DAT_007d472c;
  if (DAT_007b373c != 0) {
    return;
  }
  if (DAT_007d472c != 0) {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_00627b40;
    InterlockedDecrement(lpAddend);
  }
  iVar5 = 0;
LAB_00627b40:
  piVar2 = FUN_0060f4b0(*(int **)(iVar5 + 0x14),local_18,(int *)0x8a6);
  iVar1 = *piVar2;
  if (iVar1 != DAT_007b373c) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    bVar6 = DAT_007b373c != 0;
    DAT_007b373c = *piVar2;
    if (bVar6) {
      FUN_005a0220();
    }
  }
  FUN_00572350(local_18);
  InterlockedDecrement((LONG *)(iVar5 + 4));
  FUN_0056e550();
  FUN_0056e7d0();
  puVar4 = (undefined4 *)FUN_0056e950(0x10);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar4 = ThreadCmd_InitMS::vftable;
  }
  FUN_0056e870();
  return;
}

