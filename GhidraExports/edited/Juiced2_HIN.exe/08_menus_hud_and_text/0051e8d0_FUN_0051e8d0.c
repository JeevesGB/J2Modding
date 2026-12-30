// FUN_0051e8d0 at 0051e8d0

void FUN_0051e8d0(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_18;
  int local_14;
  int local_10;
  
  bVar2 = false;
  if (0.0 < *(float *)(param_1 + 0x17c)) {
    *(float *)(param_1 + 0x17c) =
         *(float *)(param_1 + 0x17c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    return;
  }
  FUN_00409b54();
  if (local_10 == 0) {
LAB_0051e935:
    bVar1 = false;
  }
  else {
    bVar2 = true;
    piVar4 = (int *)FUN_00523a94();
    bVar1 = true;
    if (*piVar4 != 0) goto LAB_0051e935;
  }
  if ((bVar2) && (local_14 != 0)) {
    FUN_0056f0d0();
  }
  bVar2 = false;
  if (bVar1) goto LAB_0051ea46;
  if (local_10 == 0) {
LAB_0051e980:
    bVar1 = false;
  }
  else {
    bVar2 = true;
    piVar4 = (int *)FUN_00523a94();
    bVar1 = true;
    if (*(float *)(*piVar4 + 8) <= 0.0) goto LAB_0051e980;
  }
  if ((bVar2) && (local_18 != 0)) {
    FUN_0056f0d0();
  }
  iVar3 = DAT_007a08e8;
  if (!bVar1) {
    iVar6 = 0;
    piVar4 = (int *)(param_1 + 0x180);
    do {
      if (*piVar4 != 0) {
        *(undefined4 *)(param_1 + 0x17c) = 0x40200000;
        FUN_004f8b21(*(void **)(iVar3 + 0x3a0),(int *)"JTV_HUD_GoalComplete");
        piVar4 = (int *)(param_1 + 0x180 + iVar6 * 4);
        piVar5 = FUN_0051e352(&param_1);
        FUN_00548490(DAT_007791f0,piVar5);
        FUN_0040c61c(&param_1);
        FUN_00516b31(-1);
        FUN_0051f26e(DAT_007791ec,*piVar4);
        *piVar4 = 0;
        FUN_005520a0(0,0);
        break;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < 10);
  }
LAB_0051ea46:
  FUN_00499328();
  return;
}

