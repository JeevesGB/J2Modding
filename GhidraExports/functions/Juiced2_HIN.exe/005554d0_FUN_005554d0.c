// FUN_005554d0 at 005554d0

void FUN_005554d0(void)

{
  int iVar1;
  int in_EAX;
  
  if ((((*(int *)(in_EAX + 0x21c) != 0) && (iVar1 = *(int *)(in_EAX + 0x1c4), -1 < iVar1)) &&
      (iVar1 < *(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2)) &&
     (*(int *)(*(int *)(in_EAX + 400) + iVar1 * 4) != 0)) {
    FUN_00564870(*(int *)(in_EAX + 0x21c),-1);
    FUN_00565d10();
  }
  return;
}

