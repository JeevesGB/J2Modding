// FUN_00602e30 at 00602e30

int FUN_00602e30(void)

{
  int in_EAX;
  int iVar1;
  char *unaff_EDI;
  undefined4 local_10;
  
  iVar1 = FUN_00602dc0(unaff_EDI);
  if (iVar1 == 0) {
    FUN_006028e0(unaff_EDI);
    FUN_00603720();
    if (local_10 != 0) {
      FUN_0056e3b0(local_10);
    }
    iVar1 = ((*(int *)(in_EAX + 0x2c) - *(int *)(in_EAX + 0x28)) / 0x34) * 0x34 + -0x34 +
            *(int *)(in_EAX + 0x28);
  }
  return iVar1;
}

