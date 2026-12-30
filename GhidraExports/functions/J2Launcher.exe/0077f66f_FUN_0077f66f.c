// FUN_0077f66f at 0077f66f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077f66f(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    iVar2 = FUN_00765e7c(uVar1);
    if ((iVar2 < param_3) || (param_3 < 0)) {
      param_3 = iVar2;
    }
    param_1[1] = 1;
    if (param_4 == -1) {
      if (param_3 == 0) {
        iVar2 = 0;
        bVar4 = true;
      }
      else {
        iVar2 = FUN_00765e8b(uVar1,param_3 + -1);
        iVar2 = *(int *)(iVar2 + 8);
        bVar4 = false;
      }
    }
    else {
      if (param_3 < iVar2) {
        iVar2 = FUN_00765e8b(uVar1,param_3);
        iVar2 = *(int *)(iVar2 + 8);
      }
      else if (param_3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00765e8b(uVar1,param_3 + -1);
        iVar2 = *(int *)(iVar2 + 8) + 1;
      }
      bVar4 = iVar2 == 0;
    }
    iVar3 = FUN_00764d0d(param_2);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = iVar2;
      iVar2 = FUN_00765d61(uVar1,iVar3,param_3);
      if (iVar2 != 0) {
        if (bVar4) {
          iVar2 = FUN_00765e7c(uVar1);
          while (param_3 + 1 < iVar2) {
            iVar3 = FUN_00765e8b(uVar1,param_3);
            *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
            param_3 = param_3 + 1;
          }
        }
        return 1;
      }
      FUN_00762a94(0xb,0x71,0x41,s___crypto_x509_x509name_c_00c862f8,0x103);
      FUN_00764cfc(iVar3);
    }
  }
  return 0;
}

