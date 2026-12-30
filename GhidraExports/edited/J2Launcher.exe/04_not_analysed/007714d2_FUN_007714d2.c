// FUN_007714d2 at 007714d2

undefined4 FUN_007714d2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = 0;
  iVar1 = FUN_00765e7c(param_2);
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00765e8b(param_2,iVar2);
      iVar1 = FUN_00777af4(0,*(undefined4 *)(iVar1 + 4));
      if (iVar1 == 0) {
        uVar4 = 0x159;
        uVar3 = 0x8c;
LAB_0077153f:
        FUN_00762a94(0x22,0x85,uVar3,s___crypto_x509v3_v3_cpols_c_00c84e08,uVar4);
        FUN_0076602c(param_1,FUN_0076d10c);
        return 0;
      }
      iVar1 = FUN_00765e2c(param_1,iVar1);
      if (iVar1 == 0) {
        uVar4 = 0x161;
        uVar3 = 0x41;
        goto LAB_0077153f;
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00765e7c(param_2);
    } while (iVar2 < iVar1);
  }
  return 1;
}

