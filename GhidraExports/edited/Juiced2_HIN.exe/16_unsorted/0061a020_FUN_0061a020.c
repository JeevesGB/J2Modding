// FUN_0061a020 at 0061a020

void FUN_0061a020(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_EDI;
  undefined4 in_XMM0_Da;
  
  FUN_00619db0();
  *unaff_EDI = in_XMM0_Da;
  FUN_00619910();
  iVar1 = _strncmp(*(char **)(in_EAX + 4),",",1);
  if (iVar1 == 0) {
    FUN_00619820();
  }
  FUN_00619db0();
  unaff_EDI[1] = in_XMM0_Da;
  FUN_00619910();
  iVar1 = _strncmp(*(char **)(in_EAX + 4),",",1);
  if (iVar1 == 0) {
    FUN_00619820();
  }
  FUN_00619db0();
  unaff_EDI[2] = in_XMM0_Da;
  return;
}

