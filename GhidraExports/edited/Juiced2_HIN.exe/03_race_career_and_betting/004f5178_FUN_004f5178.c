// FUN_004f5178 at 004f5178

void FUN_004f5178(void)

{
  bool bVar1;
  void *in_EAX;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_004f594a((int)in_EAX);
  FUN_004f5679((int)in_EAX);
  bVar1 = true;
  if (((*(int *)(DAT_007992a8 + 0x136c) != *(int *)(DAT_007992a8 + 0x1370) + -1) ||
      (*(int *)(DAT_007992a4 + 4) == 1)) || (*(int *)((int)in_EAX + 0x1374) != 0)) {
    bVar1 = false;
  }
  if ((*(int *)(DAT_007a08e8 + 0x434) != 0) && (DAT_007a09f4 != 0)) {
    bVar1 = false;
  }
  if (*(int *)(DAT_007992a8 + 0x24) == 2) {
    if (!bVar1) {
      pcVar2 = "SceneResultsPinkSlip";
      uVar4 = 1;
      iVar3 = FUN_00408cd6();
      FUN_00551ae0(iVar3,uVar4,pcVar2);
      return;
    }
    iVar3 = 5;
    pcVar2 = "SceneResultsPinkSlip";
  }
  else {
    if (*(int *)(DAT_007992a8 + 0x34) != 0) {
      FUN_004f545a();
      return;
    }
    if (!bVar1) {
      FUN_004f52f6(in_EAX,2);
      return;
    }
    iVar3 = 4;
    pcVar2 = "ScenePodium";
  }
  FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),pcVar2,iVar3,0x3f000000);
  return;
}

