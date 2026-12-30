// FUN_005f75e0 at 005f75e0

int FUN_005f75e0(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x1b0);
  if (iVar1 != 0) {
    *(undefined4 *)(in_EAX + 0x1b0) = 0;
    if (DAT_007b3710 != (int *)0x0) {
      (**(code **)(*DAT_007b3710 + 0x24))();
      if (DAT_007b3710 != (int *)0x0) {
        DAT_007b3710 = (int *)0x0;
        FUN_0056cd30();
      }
    }
  }
  return iVar1;
}

