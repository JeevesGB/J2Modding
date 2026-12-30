// FUN_0040b29a at 0040b29a

int * FUN_0040b29a(int *param_1)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  FUN_0040b38e(unaff_EDI,unaff_ESI);
  iVar1 = *(int *)(unaff_EDI + unaff_ESI * 4);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  return param_1;
}

