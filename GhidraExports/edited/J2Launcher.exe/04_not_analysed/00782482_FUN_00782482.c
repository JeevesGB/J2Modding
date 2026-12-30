// FUN_00782482 at 00782482

undefined4 FUN_00782482(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  puVar4 = (undefined4 *)0x0;
  iVar5 = 0;
  if (param_1 == (int *)0x0) {
LAB_00782551:
    uVar2 = 0x15b;
    uVar1 = 0x7d;
  }
  else {
    if (*param_1 == 1) {
      return 1;
    }
    if (param_1[2] == 0) {
      if (param_1[3] == 0) goto LAB_00782551;
      uVar1 = *(undefined4 *)(*(int *)param_1[3] + 0x10);
    }
    else {
      uVar1 = FUN_00763a35(param_1[2]);
    }
    iVar6 = -1;
    do {
      puVar4 = (undefined4 *)0x0;
      iVar6 = FUN_0077f867(uVar1,0x30,iVar6);
      if (iVar6 < 0) {
        return 1;
      }
      uVar2 = FUN_0077f5a6(uVar1,iVar6);
      uVar2 = FUN_00778cc3(uVar2);
      iVar5 = FUN_0076d306(uVar2);
      if (param_3 != 0) {
        FUN_0077f5d7(uVar1,iVar6);
        iVar6 = iVar6 + -1;
      }
      if ((iVar5 == 0) || (puVar4 = (undefined4 *)FUN_00772195(), puVar4 == (undefined4 *)0x0)) {
        uVar2 = 0x16e;
        goto LAB_00782548;
      }
      puVar4[1] = iVar5;
      iVar5 = 0;
      *puVar4 = 1;
      iVar3 = FUN_00765e2c(param_2,puVar4);
    } while (iVar3 != 0);
    uVar2 = 0x175;
LAB_00782548:
    uVar1 = 0x41;
  }
  FUN_00762a94(0x22,0x7a,uVar1,s___crypto_x509v3_v3_alt_c_00c86dc0,uVar2);
  FUN_007721a1(puVar4);
  FUN_0076d10c(iVar5);
  return 0;
}

