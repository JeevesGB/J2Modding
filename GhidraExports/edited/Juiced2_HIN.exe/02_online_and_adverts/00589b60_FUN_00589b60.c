// FUN_00589b60 at 00589b60

void FUN_00589b60(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *unaff_EDI;
  
  puVar1 = unaff_EDI + 1;
  *unaff_EDI = jet::Network::User::vftable;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    unaff_EDI[2] = 0;
  }
  piVar2 = unaff_EDI + 0x12;
  unaff_EDI[0x11] = 0xffffffff;
  unaff_EDI[0x13] = 0;
  *piVar2 = 0;
  unaff_EDI[0x14] = 0;
  FUN_00587c30(piVar2,4);
  *puVar1 = *(undefined4 *)(param_1 + 4);
  unaff_EDI[2] = *(undefined4 *)(param_1 + 8);
  unaff_EDI[0x11] = *(undefined4 *)(param_1 + 0x44);
  FUN_005925d0(piVar2,param_2);
  return;
}

