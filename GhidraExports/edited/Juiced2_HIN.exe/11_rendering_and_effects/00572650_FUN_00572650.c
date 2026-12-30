// FUN_00572650 at 00572650

void FUN_00572650(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x8c);
  if ((iVar1 != 0) || (*(int *)(in_EAX + 0x94) == 0)) {
    *(undefined4 *)(in_EAX + 0x7c) = 0;
    *(undefined4 *)(in_EAX + 0x80) = 0;
    *(undefined4 *)(in_EAX + 0x84) = 0;
  }
  if (iVar1 != 0) {
    if (*(int *)(in_EAX + 0x70) == 2) {
      *(undefined4 *)(in_EAX + 0x70) = 1;
    }
    if (iVar1 != 0) {
      *(undefined4 *)(in_EAX + 0x70) = 1;
      *(undefined4 *)(in_EAX + 0x10) = 0x40;
      *(undefined4 *)(in_EAX + 0x74) = 0;
      *(undefined4 *)(in_EAX + 0x44) = 0;
      *(undefined4 *)(in_EAX + 0x38) = 0;
      *(undefined4 *)(in_EAX + 0x34) = 0;
    }
  }
  return;
}

