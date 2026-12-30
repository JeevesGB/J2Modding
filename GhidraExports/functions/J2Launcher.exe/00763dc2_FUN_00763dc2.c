// FUN_00763dc2 at 00763dc2

undefined4 FUN_00763dc2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = 0;
  uVar1 = FUN_00763da7(param_1);
  iVar2 = FUN_00762e64(uVar1,param_2);
  if (iVar2 == -2) {
    uVar5 = 0x1a4;
    uVar4 = 0x75;
  }
  else if (iVar2 == -1) {
    uVar5 = 0x192;
    uVar4 = 0x73;
  }
  else {
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        uVar3 = 1;
      }
      goto LAB_00763e2b;
    }
    uVar5 = 399;
    uVar4 = 0x74;
  }
  FUN_00762a94(0xb,0x80,uVar4,s___crypto_x509_x509_cmp_c_00c7e2e8,uVar5);
LAB_00763e2b:
  FUN_00762fb8(uVar1);
  return uVar3;
}

