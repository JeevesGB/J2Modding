// FUN_007823c3 at 007823c3

undefined4 __thiscall FUN_007823c3(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == 1) {
      return 1;
    }
    if (param_1[1] != 0) {
      iVar1 = FUN_0077212a(param_1[1],0x55,0xffffffff);
      if (iVar1 < 0) {
        return 1;
      }
      iVar1 = FUN_00772144(param_1[1],iVar1);
      if ((iVar1 != 0) && (iVar1 = FUN_00778887(iVar1), iVar1 != 0)) {
        iVar4 = 0;
        iVar2 = FUN_00765e7c(iVar1);
        if (0 < iVar2) {
          do {
            uVar3 = FUN_00765e8b(iVar1,iVar4);
            iVar2 = FUN_00765e2c(param_2,uVar3);
            if (iVar2 == 0) {
              uVar5 = 0x121;
              uVar3 = 0x41;
              goto LAB_00782471;
            }
            iVar4 = iVar4 + 1;
            iVar2 = FUN_00765e7c(iVar1);
          } while (iVar4 < iVar2);
        }
        FUN_00765e5c(iVar1);
        return 1;
      }
      uVar5 = 0x11a;
      uVar3 = 0x7e;
      goto LAB_00782471;
    }
  }
  uVar5 = 0x113;
  uVar3 = 0x7f;
LAB_00782471:
  FUN_00762a94(0x22,0x7b,uVar3,s___crypto_x509v3_v3_alt_c_00c86dc0,uVar5);
  return 0;
}

