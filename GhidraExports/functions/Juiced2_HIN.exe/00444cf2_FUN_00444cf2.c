// FUN_00444cf2 at 00444cf2

void FUN_00444cf2(void)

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
      if (*(int *)(pcVar2 + 0x14) != 0) {
        FUN_0056f0d0();
        pcVar2[0x14] = '\0';
        pcVar2[0x15] = '\0';
        pcVar2[0x16] = '\0';
        pcVar2[0x17] = '\0';
      }
      if (pcVar2 != (char *)0x0) {
        FUN_0056e3b0((int)pcVar2);
      }
      in_EAX[1] = in_EAX[1] + -1;
    }
  }
  FUN_00444faf();
  return;
}

