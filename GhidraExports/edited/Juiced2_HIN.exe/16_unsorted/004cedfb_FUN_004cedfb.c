// FUN_004cedfb at 004cedfb

void FUN_004cedfb(void)

{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  int local_8;
  
  *(undefined4 *)(unaff_ESI + 0x20) = 0;
  if ((in_EAX != 0) && (*(int *)(unaff_ESI + 0x90) == 0)) {
    iVar1 = *(int *)(in_EAX + 0x1a8);
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    local_8 = iVar1;
    FUN_00666aa0((void *)0x1,*(int *)(*(int *)(*(int *)(unaff_ESI + 8) + 8) + 0x30),&local_8);
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  *(undefined4 *)(unaff_ESI + 0x20) = 1;
  *(undefined4 *)(unaff_ESI + 0x24) = 200;
  return;
}

