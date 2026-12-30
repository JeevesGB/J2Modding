// FUN_005119a6 at 005119a6

void FUN_005119a6(void)

{
  int in_EAX;
  int iVar1;
  float in_XMM0_Da;
  
  if ((*(int *)(DAT_007a08e8 + 0x434) == 0) || (*(int *)(in_EAX + 0x28) == 0)) {
    FUN_00512126();
    if (0.0 <= in_XMM0_Da) goto LAB_00511a70;
  }
  else {
    iVar1 = FUN_004c83fd(*(int *)(in_EAX + 0x10));
    if (iVar1 == 3) {
      if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
        iVar1 = FUN_004c81c4(*(int *)(in_EAX + 0x10));
        FUN_00510cbd((float)iVar1);
      }
      FUN_005115aa();
    }
    iVar1 = FUN_004c83fd(*(int *)(in_EAX + 0x10));
    if (iVar1 == 4) {
      if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
        iVar1 = FUN_004c81c4(*(int *)(in_EAX + 0x10));
        FUN_00510cbd((float)iVar1);
      }
      FUN_005115f0();
    }
    iVar1 = FUN_004c83fd(*(int *)(in_EAX + 0x10));
    if (iVar1 == 5) {
      FUN_0051164e();
    }
    iVar1 = FUN_004c83fd(*(int *)(in_EAX + 0x10));
    if (iVar1 != 6) goto LAB_00511a70;
  }
  FUN_005116ac();
LAB_00511a70:
  FUN_005123dd(in_EAX);
  return;
}

