// FUN_005519e0 at 005519e0

void __fastcall FUN_005519e0(int param_1)

{
  int *piVar1;
  char *in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  undefined4 uStack_4;
  
  local_10 = FUN_00551890(in_EAX,0);
  if (local_10 != (int *)0x0) {
    FUN_004320d2();
    FUN_00694c90(&local_14);
    if ((local_14 == 0) ||
       (iVar2 = FUN_0056f040(*(int *)(*(int *)(local_14 + 4) + 4) + 4 + local_14), iVar4 = local_14,
       iVar2 == 0)) {
      iVar4 = 0;
    }
    iVar2 = param_1 + 0x70;
    local_c = iVar2;
    local_8 = iVar4;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (local_14 != 0) {
      FUN_0056f130();
    }
    uStack_4 = 1;
    FUN_0056ca20(iVar2,local_10,local_10 + 1);
    FUN_0056c660((int)&local_c);
  }
  return;
}

