// FUN_005d6870 at 005d6870

void FUN_005d6870(undefined4 *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int local_4;
  
  bVar4 = false;
  local_4 = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x34,0x10,0,0,piVar1);
  iVar5 = DAT_007d472c;
  if (iVar2 == 0) {
    uVar3 = 0;
    iVar5 = local_4;
    goto LAB_005d68da;
  }
  bVar4 = true;
  if (DAT_007d472c == 0) {
LAB_005d68be:
    iVar5 = 0;
  }
  else {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend == -1) {
      InterlockedDecrement(lpAddend);
      goto LAB_005d68be;
    }
  }
  local_4 = iVar5;
  uVar3 = FUN_005ddf40((int *)0x0,&local_4,(char *)0x0);
LAB_005d68da:
  *param_1 = uVar3;
  if ((bVar4) && (iVar5 != 0)) {
    InterlockedDecrement((LONG *)(iVar5 + 4));
  }
  return;
}

