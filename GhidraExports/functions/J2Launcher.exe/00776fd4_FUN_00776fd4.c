// FUN_00776fd4 at 00776fd4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00776fd4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EDI;
  undefined4 uVar3;
  code *local_8;
  
  local_8 = (code *)&LAB_00776fb9;
  if (param_1 == 0) {
    local_8 = (code *)&LAB_00776f9e;
  }
  param_1 = 100;
  if ((*(int *)(unaff_EBX + 0xc) == 0) && (*(int *)(unaff_EBX + 4) != 0)) {
    iVar1 = FUN_0076adf8();
    if (iVar1 == 1) {
      *(undefined4 *)(unaff_EDI + 4) = 0;
      *(undefined4 *)(unaff_EDI + 0xc) = 0;
    }
    else {
      iVar1 = FUN_0076b370();
      if ((iVar1 == 0) && (iVar1 = FUN_0076b370(), iVar1 == 0)) {
        do {
          iVar1 = (*local_8)();
          if ((iVar1 == 0) ||
             ((iVar1 = FUN_0076b27f(), -1 < iVar1 &&
              ((iVar1 = FUN_00770243(), iVar1 == 0 ||
               ((iVar1 = FUN_0076b27f(), -1 < iVar1 && (iVar1 = FUN_00770243(), iVar1 == 0))))))))
          goto LAB_00777108;
          param_1 = param_1 + -1;
          if (param_1 == 0) {
            uVar3 = 0x10d;
            goto LAB_007770e7;
          }
          iVar1 = FUN_0076b27f();
        } while (-1 < iVar1);
      }
      else {
        do {
          iVar1 = (*local_8)();
          if (iVar1 == 0) goto LAB_00777108;
          param_1 = param_1 + -1;
          if (param_1 == 0) {
            uVar3 = 0x11d;
LAB_007770e7:
            uVar2 = 0x71;
            goto LAB_007770fc;
          }
          iVar1 = FUN_0076b27f();
        } while (-1 < iVar1);
      }
    }
    uVar2 = 1;
  }
  else {
    uVar3 = 0xee;
    uVar2 = 0x73;
LAB_007770fc:
    FUN_00762a94(3,0x7a,uVar2,s___crypto_bn_bn_rand_c_00c85974,uVar3);
LAB_00777108:
    uVar2 = 0;
  }
  return uVar2;
}

