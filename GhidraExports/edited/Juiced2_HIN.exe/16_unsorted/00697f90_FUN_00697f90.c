// FUN_00697f90 at 00697f90

void FUN_00697f90(void)

{
  int iVar1;
  int in_EAX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(in_EAX + 0x84);
  *unaff_ESI = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  return;
}

