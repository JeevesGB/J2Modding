// FUN_00523a94 at 00523a94

void FUN_00523a94(void)

{
  int iVar1;
  int in_EAX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(in_EAX + 0x178);
  *unaff_ESI = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  return;
}

