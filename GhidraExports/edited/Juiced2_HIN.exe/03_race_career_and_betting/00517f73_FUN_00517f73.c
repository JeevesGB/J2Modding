// FUN_00517f73 at 00517f73

void FUN_00517f73(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = DAT_007992b8;
  unaff_EDI[1] = param_2;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  iVar2 = DAT_007992bc;
  *unaff_EDI = param_1;
  unaff_EDI[2] = param_1 * 0x78 + 4 + iVar1;
  unaff_EDI[3] = param_2 * 0x78 + 4 + iVar1;
  if (param_1 == *(int *)(iVar2 + 0x74)) {
    FUN_004f2180();
    FUN_004f2203();
  }
  else {
    FUN_004f2180();
    FUN_004f2203();
  }
  FUN_004f21cf(0);
  return;
}

