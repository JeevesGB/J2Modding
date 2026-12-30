// FUN_00457ee7 at 00457ee7

undefined4 FUN_00457ee7(void)

{
  int in_EAX;
  int iVar1;
  
  if (*(char **)(in_EAX + 0x780) != (char *)0x0) {
    iVar1 = FUN_00570020(*(char **)(in_EAX + 0x780));
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

