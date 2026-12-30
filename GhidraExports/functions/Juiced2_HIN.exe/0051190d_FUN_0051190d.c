// FUN_0051190d at 0051190d

void FUN_0051190d(void)

{
  int in_EAX;
  int iVar1;
  float in_XMM0_Da;
  
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    FUN_00512126();
    if (0.0 <= in_XMM0_Da) goto LAB_0051199d;
    FUN_004f2180();
  }
  else {
    if (*(int *)(in_EAX + 0x28) == 0) {
      iVar1 = FUN_004c83fd(*(int *)(in_EAX + 0x10));
      if (iVar1 == 0xb) {
        FUN_0051217b(in_EAX);
      }
      iVar1 = FUN_004c83fd(*(int *)(in_EAX + 0x10));
      if (iVar1 == 2) {
        iVar1 = FUN_004c81c4(*(int *)(in_EAX + 0x10));
        FUN_00510cbd((float)iVar1);
        FUN_00510f93(in_EAX);
      }
      goto LAB_0051199d;
    }
    FUN_00512126();
    if (0.0 <= in_XMM0_Da) goto LAB_0051199d;
  }
  FUN_0051217b(in_EAX);
LAB_0051199d:
  FUN_005122f3();
  return;
}

