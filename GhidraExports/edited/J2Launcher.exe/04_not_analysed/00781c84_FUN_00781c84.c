// FUN_00781c84 at 00781c84

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00781c84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar6 = 0;
  iVar5 = 0;
  iVar1 = FUN_00765f7b();
  if (iVar1 == 0) {
LAB_00781d42:
    FUN_00762a94(0x22,0x86,0x41,s___crypto_x509v3_v3_crld_c_00c86c78,0x83);
LAB_00781d5d:
    FUN_007721a1(iVar6);
    FUN_007721c4(iVar5);
    FUN_0076602c(iVar1,FUN_00781c6d);
    iVar1 = 0;
  }
  else {
    local_8 = 0;
    iVar6 = FUN_00765e7c(param_3);
    if (0 < iVar6) {
      do {
        iVar5 = 0;
        uVar2 = FUN_00765e8b(param_3,local_8);
        iVar6 = FUN_00782926(param_1,param_2,uVar2);
        if (iVar6 == 0) goto LAB_00781d5d;
        iVar5 = FUN_007721b8();
        if ((iVar5 == 0) || (iVar3 = FUN_00765e2c(iVar5,iVar6), iVar3 == 0)) goto LAB_00781d42;
        iVar6 = 0;
        piVar4 = (int *)FUN_00781c61();
        if (piVar4 == (int *)0x0) goto LAB_00781d42;
        iVar3 = FUN_00765e2c(iVar1,piVar4);
        if (iVar3 == 0) {
          FUN_00781c6d(piVar4);
          goto LAB_00781d42;
        }
        iVar3 = FUN_00781c4f();
        *piVar4 = iVar3;
        if (iVar3 == 0) goto LAB_00781d42;
        *(int *)(iVar3 + 4) = iVar5;
        *(undefined4 *)*piVar4 = 0;
        local_8 = local_8 + 1;
        iVar6 = FUN_00765e7c(param_3);
      } while (local_8 < iVar6);
    }
  }
  return iVar1;
}

