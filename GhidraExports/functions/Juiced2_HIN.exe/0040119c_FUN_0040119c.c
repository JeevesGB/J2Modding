// FUN_0040119c at 0040119c

int FUN_0040119c(void)

{
  int in_EAX;
  int iVar1;
  
  if ((*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) & 0xfffffffcU) != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x14) + -4);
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

