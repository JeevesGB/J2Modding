// FUN_00476b3f at 00476b3f

void FUN_00476b3f(int param_1)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  FUN_00478c97((int)unaff_ESI);
  if (unaff_EDI != (undefined4 *)0x0) {
    FUN_00478506(unaff_ESI,unaff_EDI,param_1);
  }
  unaff_ESI[0x25b] = 0;
  unaff_ESI[0x25c] = 0;
  unaff_ESI[0x25d] = 0;
  if (unaff_EDI != (undefined4 *)0x0) {
    unaff_ESI[0x25c] = (int)unaff_EDI;
    iVar1 = (**(code **)*unaff_EDI)();
    unaff_ESI[0x25d] = iVar1;
    unaff_ESI[0x25b] = *(int *)(unaff_EDI[2] + 8);
  }
  return;
}

