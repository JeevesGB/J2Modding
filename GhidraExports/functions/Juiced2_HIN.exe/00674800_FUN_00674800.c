// FUN_00674800 at 00674800

int FUN_00674800(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = FUN_00675d40((&PTR_DAT_00768748)[unaff_EDI]);
  iVar1 = *(int *)(param_1 + 4 + unaff_EDI * 4);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 * 0xec + -0xec + *(int *)(iVar2 + 0x40);
}

