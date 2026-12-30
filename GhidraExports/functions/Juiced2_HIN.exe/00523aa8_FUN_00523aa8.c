// FUN_00523aa8 at 00523aa8

void FUN_00523aa8(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  int iVar3;
  int extraout_EDX_00;
  ulonglong uVar4;
  
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x418) != 1) {
    return;
  }
  iVar1 = FUN_00408def();
  iVar3 = extraout_EDX;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      iVar1 = FUN_00516b31(-1);
      iVar3 = extraout_EDX_00;
      if ((*(int *)(iVar1 + 0x960) == 0) && (*(int *)(extraout_EDX_00 + 0x41c) != 8)) {
        uVar2 = (uint)(*(int *)(DAT_007992a8 + 0x1c) == 1);
        goto LAB_00523ae5;
      }
    }
    else if (iVar1 != 3) {
      return;
    }
  }
  uVar2 = 2;
LAB_00523ae5:
  *(undefined4 *)(in_EAX + 0x1c) = 1;
  *(uint *)(in_EAX + 0x24) = uVar2;
  iVar3 = *(int *)(*(int *)(iVar3 + 0x48) + 0x5c);
  if (iVar3 != 0) {
    FUN_0056f0c0();
  }
  if ((uVar2 == 0) || (iVar1 = 0, uVar2 == 1)) {
    iVar1 = 1;
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != iVar1)) {
    if (iVar1 == 0) {
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
    }
    else {
      iVar1 = FUN_00467afb();
      *(undefined4 *)(iVar3 + 0x28) = 1;
      *(int *)(iVar3 + 0x30) = iVar1;
      uVar4 = FUN_00497e16();
      *(int *)(iVar3 + 0x20) = (int)uVar4;
    }
  }
  FUN_00499328();
  return;
}

