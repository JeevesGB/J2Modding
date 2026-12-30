// FUN_00408294 at 00408294

void FUN_00408294(undefined4 param_1,byte *param_2)

{
  byte *unaff_ESI;
  undefined1 *unaff_EDI;
  ulonglong uVar1;
  
  FUN_0040cd5e((float)param_2[2],(float)unaff_ESI[2]);
  uVar1 = FUN_006bc496();
  unaff_EDI[2] = (char)uVar1;
  FUN_0040cd5e((float)param_2[1],(float)unaff_ESI[1]);
  uVar1 = FUN_006bc496();
  unaff_EDI[1] = (char)uVar1;
  FUN_0040cd5e((float)*param_2,(float)*unaff_ESI);
  uVar1 = FUN_006bc496();
  *unaff_EDI = (char)uVar1;
  return;
}

