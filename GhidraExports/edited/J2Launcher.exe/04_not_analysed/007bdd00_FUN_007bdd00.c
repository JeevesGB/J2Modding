// FUN_007bdd00 at 007bdd00

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007bdd00(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *unaff_EDI;
  
  iVar2 = FUN_00763da7(param_1);
  if (iVar2 == 0) {
    FUN_00762a94(0x14,0xbf,0x10c,s___ssl_ssl_rsa_c_00c8ac2c,0x192);
    uVar3 = 0;
  }
  else {
    iVar4 = FUN_007c1a9c(param_1,iVar2);
    if (iVar4 < 0) {
      FUN_00762a94(0x14,0xbf,0xf7,s___ssl_ssl_rsa_c_00c8ac2c,0x199);
      FUN_00762fb8(iVar2);
      uVar3 = 0;
    }
    else {
      piVar1 = unaff_EDI + iVar4 * 2 + 7;
      if (*piVar1 != 0) {
        FUN_00762f42(iVar2,*piVar1);
        FUN_00762b5e();
        if (((*(int *)*piVar1 != 6) || (uVar5 = FUN_00764646(((int *)*piVar1)[3]), (uVar5 & 1) == 0)
            ) && (iVar6 = FUN_00763dc2(param_1,*piVar1), iVar6 == 0)) {
          FUN_00762fb8(*piVar1);
          *piVar1 = 0;
          FUN_00762b5e();
        }
      }
      FUN_00762fb8(iVar2);
      piVar1 = unaff_EDI + iVar4 * 2 + 6;
      if (*piVar1 != 0) {
        FUN_00761bf4(*piVar1);
      }
      FUN_00766393(param_1 + 0x10,1,3,s___ssl_ssl_rsa_c_00c8ac2c,0x1bd);
      *piVar1 = param_1;
      unaff_EDI[1] = 0;
      *unaff_EDI = (int)piVar1;
      uVar3 = 1;
    }
  }
  return uVar3;
}

