// FUN_00584640 at 00584640

int FUN_00584640(void)

{
  int iVar1;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x234) == 0) {
    return (*(int *)(in_EAX + 0x150) - *(int *)(in_EAX + 0x14c)) / 0x160;
  }
  iVar1 = *(int *)(in_EAX + 0x178);
  if (iVar1 != 0) {
    return (*(int *)(iVar1 + 0x14c) - *(int *)(iVar1 + 0x148)) / 0x1a0;
  }
  return 0;
}

