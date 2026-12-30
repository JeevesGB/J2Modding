// FUN_004e13b6 at 004e13b6

void FUN_004e13b6(void)

{
  int iVar1;
  int in_EAX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(in_EAX + 0x2b8);
  *unaff_ESI = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  return;
}

