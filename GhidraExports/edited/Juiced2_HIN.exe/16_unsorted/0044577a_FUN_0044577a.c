// FUN_0044577a at 0044577a

int FUN_0044577a(void)

{
  undefined1 *in_EAX;
  int iVar1;
  
  iVar1 = FUN_00445135();
  if ((undefined1 *)(iVar1 + 0x10) != (undefined1 *)0x0) {
    *(undefined1 *)(iVar1 + 0x10) = *in_EAX;
    FUN_0042a38b((void *)(iVar1 + 0x14),(undefined4 *)(in_EAX + 4));
  }
  return iVar1;
}

