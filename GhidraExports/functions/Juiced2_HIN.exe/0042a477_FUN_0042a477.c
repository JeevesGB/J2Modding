// FUN_0042a477 at 0042a477

void FUN_0042a477(void)

{
  int iVar1;
  int *in_EAX;
  char *pcVar2;
  
  while (in_EAX[1] != 0) {
    iVar1 = *(int *)(*in_EAX + 8);
    if (iVar1 != *in_EAX) {
      FUN_0056e3b0(*(int *)(iVar1 + 0x10));
      iVar1 = *in_EAX;
      pcVar2 = FUN_0042b375((undefined4 *)(iVar1 + 4),(undefined4 *)(iVar1 + 8),
                            (undefined4 *)(iVar1 + 0xc));
      FUN_0042a200((int *)(pcVar2 + 0x14));
      if (pcVar2 != (char *)0x0) {
        FUN_0056e3b0((int)pcVar2);
      }
      in_EAX[1] = in_EAX[1] + -1;
    }
  }
  FUN_0042aa54();
  return;
}

