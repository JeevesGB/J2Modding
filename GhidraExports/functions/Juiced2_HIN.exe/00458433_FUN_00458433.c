// FUN_00458433 at 00458433

void __fastcall FUN_00458433(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[0xc] = 0;
  FUN_00570060((char *)(unaff_ESI + 3),param_2);
  if (param_3 != unaff_ESI[0xc]) {
    if (param_3 != 0) {
      FUN_0056f0c0();
    }
    iVar1 = unaff_ESI[0xc];
    unaff_ESI[0xc] = param_3;
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  if (param_3 != 0) {
    FUN_0056f0d0();
  }
  return;
}

