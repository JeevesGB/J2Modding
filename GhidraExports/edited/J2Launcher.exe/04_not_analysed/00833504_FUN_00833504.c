// FUN_00833504 at 00833504

undefined4 FUN_00833504(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((param_1 != 0) && (iVar1 = FUN_008f0f9e(param_1), iVar1 == 0)) {
    return 1;
  }
  iVar1 = 0;
  iVar2 = FUN_00765e7c(param_2);
  if (0 < iVar2) {
    do {
      uVar3 = FUN_00765e8b(param_2,iVar1);
      iVar2 = FUN_00763da7(uVar3);
      if (iVar2 == 0) {
        uVar5 = 0x47b;
        uVar3 = 0x6c;
        goto LAB_00833572;
      }
      iVar4 = FUN_008f0f9e(iVar2);
      if (iVar4 == 0) {
        while (iVar1 = iVar1 + -1, -1 < iVar1) {
          uVar3 = FUN_00765e8b(param_2,iVar1);
          uVar3 = FUN_00763da7(uVar3);
          FUN_00762f42(uVar3,iVar2);
          FUN_00762fb8(uVar3);
        }
        if (param_1 != 0) {
          FUN_00762f42(param_1,iVar2);
        }
        FUN_00762fb8(iVar2);
        return 1;
      }
      FUN_00762fb8(iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = FUN_00765e7c(param_2);
    } while (iVar1 < iVar2);
  }
  uVar5 = 0x488;
  uVar3 = 0x6b;
LAB_00833572:
  FUN_00762a94(0xb,0x6e,uVar3,s___crypto_x509_x509_vfy_c_00c97690,uVar5);
  return 0;
}

