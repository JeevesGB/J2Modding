// FUN_0051cad1 at 0051cad1

void FUN_0051cad1(void)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  void *this;
  undefined4 uVar5;
  int local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  FUN_0041bcd5();
  if (*(int *)(DAT_007a08e8 + 0x88) != 0) {
    FUN_00467a75(*(int *)(DAT_007a08e8 + 0x88));
  }
  FUN_004167e2(*(int *)(DAT_007a08e8 + 0x3c8),"VP_CONFIG_FULL");
  this = (void *)0x0;
  if ('\0' < *(char *)(DAT_007992b4 + 0x18)) {
    iVar4 = 0;
    do {
      if (0x6b < iVar4) break;
      if (*(int *)(DAT_007992a8 + 0x14) == 1) {
        iVar1 = FUN_004f6765((int)this);
      }
      else {
        iVar1 = *(int *)(iVar4 + 0x14c + DAT_007992b4);
      }
      iVar1 = *(int *)(iVar1 + 0x2c);
      FUN_0045a12c(iVar1,(int)this);
      FUN_00459c66();
      FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),iVar1);
      iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x274) + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
      FUN_004f1e19(this,iVar1);
      FUN_0041511b(*(void **)(DAT_007a08e8 + 0x3a4),iVar1);
      this = (void *)((int)this + 1);
      iVar4 = iVar4 + 0x24;
    } while ((int)this < (int)*(char *)(DAT_007992b4 + 0x18));
  }
  FUN_0040c3a8();
  uVar5 = 3;
  iVar1 = 2;
  iVar4 = 0;
  pcVar2 = (char *)FUN_004f6f3c();
  FUN_00639400(local_10,(int *)&local_8,pcVar2,iVar4,iVar1,uVar5);
  (**(code **)(*local_8 + 0x40))(1);
  FUN_005c5950(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8),(int *)&local_8);
  FUN_005c5660();
  local_c = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
  if (local_c != 0) {
    FUN_0056f0c0();
    FUN_00409b96(&local_c,local_14);
  }
  FUN_0056f0d0();
  piVar3 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
  if (*piVar3 != 1) {
    *piVar3 = 1;
  }
  FUN_0051cf54("PodiumIntro",1);
  FUN_0040c332(&local_c);
  FUN_0040c332((int *)&local_8);
  FUN_0040c332((int *)&local_10);
  return;
}

