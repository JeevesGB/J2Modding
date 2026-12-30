// FUN_005dd230 at 005dd230

void FUN_005dd230(int *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  
  if (*param_1 != 0) {
    FUN_0056e3b0(*param_1);
  }
  param_1[1] = unaff_EDI;
  if (unaff_EDI != 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(unaff_EDI * 0x1c,0x10,0,0,piVar1);
    *param_1 = iVar2;
    return;
  }
  *param_1 = 0;
  return;
}

