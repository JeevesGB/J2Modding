// FUN_00428011 at 00428011

void FUN_00428011(void)

{
  uint uVar1;
  void *this;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(int *)(in_EAX + 0x100) << 0x14) >> 0x1a;
  if (iVar2 == 7) {
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                    *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x10) * 4);
    iVar3 = FUN_00426e5f(*(float *)(iVar2 + 0x2e4));
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0x2d4) = 1;
      FUN_00427697(iVar2);
    }
    else {
      *(undefined4 *)(iVar2 + 0x2d4) = 0;
    }
    iVar3 = FUN_0042778e();
    if (iVar3 == 0) {
      uVar1 = *(uint *)(in_EAX + 0xd4);
      if ((uVar1 & 0x40) == 0) {
        *(uint *)(in_EAX + 0xd4) = uVar1 | 0x40;
        *(undefined4 *)(in_EAX + 0x94) = *(undefined4 *)(iVar2 + 0x2e8);
        *(undefined4 *)(in_EAX + 0xa8) = 0;
      }
    }
    goto LAB_00428159;
  }
  if (iVar2 != 9) {
    if (iVar2 == 8) {
      iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                      *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x10) * 4);
      iVar3 = FUN_00426e5f(*(float *)(iVar2 + 0x2e4));
      if (iVar3 == 0) {
        *(undefined4 *)(iVar2 + 0x2d4) = 1;
        FUN_00427697(iVar2);
      }
      else {
        *(undefined4 *)(iVar2 + 0x2d4) = 0;
      }
      goto LAB_00428159;
    }
    if (iVar2 != 10) {
      if (((iVar2 == 3) || (iVar2 == 4)) || (iVar2 == 5)) {
        FUN_00427963(in_EAX);
      }
      goto LAB_00428159;
    }
  }
  this = *(void **)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x10);
  FUN_004274a5(this,*(undefined4 *)
                     (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + (int)this * 4) +
                     0x188));
LAB_00428159:
  if (*(float *)(in_EAX + 0x94) <= *(float *)(in_EAX + 0xa8) &&
      *(float *)(in_EAX + 0xa8) != *(float *)(in_EAX + 0x94)) {
    FUN_00427d2a();
  }
  return;
}

