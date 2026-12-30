// FUN_004011e4 at 004011e4

int FUN_004011e4(void)

{
  int in_EAX;
  int iVar1;
  
  if ((*(int *)(in_EAX + 0x34) - *(int *)(in_EAX + 0x30) & 0xfffffffcU) != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x34) + -4);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_0056f0c0();
    }
    FUN_00499328();
    return iVar1;
  }
  return 0;
}

