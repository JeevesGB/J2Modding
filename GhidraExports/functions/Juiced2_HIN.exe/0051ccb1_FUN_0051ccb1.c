// FUN_0051ccb1 at 0051ccb1

void FUN_0051ccb1(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *this;
  
  FUN_004167e2(*(int *)(DAT_007a08e8 + 0x3c8),"VP_CONFIG_FULL");
  iVar3 = 0;
  this = (void *)0x0;
  if ('\0' < *(char *)(DAT_007992b4 + 0x18)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 0x14c + DAT_007992b4) + 0x2c);
      FUN_0045a12c(iVar1,(int)this);
      FUN_00459c66();
      FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),iVar1);
      iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x274) + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
      FUN_004f1e19(this,iVar1);
      FUN_0041511b(*(void **)(DAT_007a08e8 + 0x3a4),iVar1);
      this = (void *)((int)this + 1);
      iVar3 = iVar3 + 0x24;
    } while ((int)this < (int)*(char *)(DAT_007992b4 + 0x18));
  }
  piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
  if (*piVar2 != 1) {
    *piVar2 = 1;
  }
  FUN_0051cf54("PinkSlipPodium_Intro",1);
  return;
}

