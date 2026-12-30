// FUN_007bdbbd at 007bdbbd

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007bdbbd(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *unaff_EBX;
  undefined4 *unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  
  uVar6 = 0x7bdbc8;
  iVar2 = FUN_007c1a9c(0);
  if (iVar2 < 0) {
    FUN_00762a94(0x14,0xc1,0xf7,s___ssl_ssl_rsa_c_00c8ac2c,0xbd,iVar2,uVar6);
    return 0;
  }
  piVar1 = unaff_EDI + iVar2 * 2 + 6;
  if (*piVar1 != 0) {
    uVar6 = FUN_00763da7(*piVar1);
    FUN_00762f42(uVar6);
    FUN_00762fb8(uVar6);
    FUN_00762b5e();
    if (((*unaff_EBX != 6) || (uVar3 = FUN_00764646(unaff_EBX[3]), (uVar3 & 1) == 0)) &&
       (iVar4 = FUN_00763dc2(*piVar1), iVar4 == 0)) {
      FUN_00761bf4(*piVar1);
      *piVar1 = 0;
      return 0;
    }
  }
  piVar5 = unaff_EDI + iVar2 * 2 + 7;
  if (*piVar5 != 0) {
    FUN_00762fb8(*piVar5);
  }
  FUN_00766393(unaff_EBX + 2,1,10,s___ssl_ssl_rsa_c_00c8ac2c,0xdb);
  *piVar5 = (int)unaff_EBX;
  unaff_EDI[1] = 0;
  *unaff_EDI = piVar1;
  return 1;
}

