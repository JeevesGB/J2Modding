// FUN_004dfe03 at 004dfe03

bool FUN_004dfe03(void)

{
  int iVar1;
  
  iVar1 = FUN_0047561f(0);
  if (iVar1 == 0) {
    iVar1 = FUN_004dfaaa();
    return iVar1 == 3;
  }
  iVar1 = FUN_004dfb42();
  if (iVar1 == -1) {
    return false;
  }
  (*DAT_00cc74aa)(iVar1);
  return true;
}

