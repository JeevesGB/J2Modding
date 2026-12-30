// FUN_0067d780 at 0067d780

void FUN_0067d780(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  int local_4;
  
  iVar2 = DAT_007c8c4c;
  pcVar3 = "avatar_lo";
  if (in_EAX == 0) {
    pcVar3 = "avatar";
  }
  DAT_007a0fd0 = in_EAX;
  piVar4 = FUN_00639400(DAT_007c8bbc,&local_4,pcVar3,0,2,3);
  iVar1 = *piVar4;
  if (iVar1 != *(int *)(iVar2 + 0xc)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = *(int *)(iVar2 + 0xc);
    *(int *)(iVar2 + 0xc) = *piVar4;
    if (iVar1 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_4 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

