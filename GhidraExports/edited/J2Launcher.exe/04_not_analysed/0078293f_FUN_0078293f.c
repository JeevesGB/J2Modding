// FUN_0078293f at 0078293f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0078293f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar7 = 0x78294a;
  iVar1 = FUN_00765f7b();
  if (iVar1 == 0) {
    FUN_00762a94(0x22,0x99,0x41,s___crypto_x509v3_v3_alt_c_00c86dc0,0xf4,0,uVar7);
    return 0;
  }
  iVar8 = 0;
  iVar2 = FUN_00765e7c(param_3);
  if (0 < iVar2) {
    do {
      iVar2 = FUN_00765e8b(param_3,iVar8);
      iVar3 = FUN_0077800a(*(undefined4 *)(iVar2 + 4),s_issuer_00c7dcb8);
      if ((iVar3 == 0) && (*(char **)(iVar2 + 8) != (char *)0x0)) {
        iVar3 = 5;
        bVar6 = true;
        pcVar4 = *(char **)(iVar2 + 8);
        pcVar5 = &DAT_00c86e04;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (!bVar6) goto LAB_007829e6;
        iVar2 = FUN_007823c3(iVar1);
        if (iVar2 == 0) goto LAB_007829d3;
      }
      else {
LAB_007829e6:
        iVar2 = FUN_00782926(param_1,param_2,iVar2);
        if (iVar2 == 0) {
LAB_007829d3:
          FUN_0076602c(iVar1,FUN_007721a1);
          return 0;
        }
        FUN_00765e2c(iVar1,iVar2);
      }
      iVar8 = iVar8 + 1;
      iVar2 = FUN_00765e7c(param_3);
    } while (iVar8 < iVar2);
  }
  return iVar1;
}

