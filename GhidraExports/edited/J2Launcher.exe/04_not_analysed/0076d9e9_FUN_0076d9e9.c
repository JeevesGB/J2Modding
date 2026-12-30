// FUN_0076d9e9 at 0076d9e9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076d9e9(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  undefined4 uVar6;
  
  bVar1 = false;
  FUN_0076632a(5,9,s___crypto_rsa_rsa_eay_c_00c849f8,0x10c);
  if (*(int *)(unaff_EDI + 0x50) == 0) {
    FUN_0076632a(6,9,s___crypto_rsa_rsa_eay_c_00c849f8,0x110);
    FUN_0076632a(9,9,s___crypto_rsa_rsa_eay_c_00c849f8,0x111);
    bVar1 = true;
    if (*(int *)(unaff_EDI + 0x50) == 0) {
      uVar2 = FUN_0076470d();
      *(undefined4 *)(unaff_EDI + 0x50) = uVar2;
    }
  }
  iVar5 = *(int *)(unaff_EDI + 0x50);
  if (iVar5 != 0) {
    iVar3 = FUN_0076e999(iVar5);
    iVar4 = FUN_0076618e();
    if (iVar3 == iVar4) {
      *param_1 = 1;
    }
    else {
      *param_1 = 0;
      if (*(int *)(unaff_EDI + 0x54) == 0) {
        if (!bVar1) {
          FUN_0076632a(6,9,s___crypto_rsa_rsa_eay_c_00c849f8,0x130);
          FUN_0076632a(9,9,s___crypto_rsa_rsa_eay_c_00c849f8,0x131);
          bVar1 = true;
        }
        if (*(int *)(unaff_EDI + 0x54) == 0) {
          uVar2 = FUN_0076470d();
          *(undefined4 *)(unaff_EDI + 0x54) = uVar2;
        }
      }
      iVar5 = *(int *)(unaff_EDI + 0x54);
    }
  }
  if (bVar1) {
    uVar6 = 0x13d;
    uVar2 = 10;
  }
  else {
    uVar6 = 0x13f;
    uVar2 = 6;
  }
  FUN_0076632a(uVar2,9,s___crypto_rsa_rsa_eay_c_00c849f8,uVar6);
  return iVar5;
}

