// FUN_0047f00e at 0047f00e

int * FUN_0047f00e(int *param_1)

{
  int iVar1;
  int *unaff_ESI;
  int *unaff_EDI;
  
  if (*unaff_EDI != *unaff_ESI) {
    if (*unaff_EDI != 0) {
      FUN_0056f0c0();
    }
    iVar1 = *unaff_ESI;
    *unaff_ESI = *unaff_EDI;
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  iVar1 = *unaff_ESI;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  return param_1;
}

