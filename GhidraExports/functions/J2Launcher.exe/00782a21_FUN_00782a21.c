// FUN_00782a21 at 00782a21

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00782a21(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  int local_c;
  
  iVar1 = FUN_00765f7b();
  if (iVar1 == 0) {
    FUN_00762a94(0x22,0x9a,0x41,s___crypto_x509v3_v3_alt_c_00c86dc0,0x135);
    return 0;
  }
  local_c = 0;
  iVar2 = FUN_00765e7c(param_3);
  if (0 < iVar2) {
    do {
      iVar2 = FUN_00765e8b(param_3,local_c);
      iVar3 = FUN_0077800a(*(undefined4 *)(iVar2 + 4),s_email_00c86cf0);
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
        if (!bVar6) goto LAB_00782acb;
        uVar7 = 0;
LAB_00782aa6:
        iVar2 = FUN_00782482(param_2,iVar1,uVar7);
        if (iVar2 == 0) {
LAB_00782ab8:
          FUN_0076602c(iVar1,FUN_007721a1);
          return 0;
        }
      }
      else {
LAB_00782acb:
        iVar3 = FUN_0077800a(*(undefined4 *)(iVar2 + 4),s_email_00c86cf0);
        if ((iVar3 == 0) && (*(char **)(iVar2 + 8) != (char *)0x0)) {
          iVar3 = 5;
          bVar6 = true;
          pcVar4 = *(char **)(iVar2 + 8);
          pcVar5 = &DAT_00c86e0c;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar6 = *pcVar4 == *pcVar5;
            pcVar4 = pcVar4 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (bVar6) {
            uVar7 = 1;
            goto LAB_00782aa6;
          }
        }
        iVar2 = FUN_00782926(param_1,param_2,iVar2);
        if (iVar2 == 0) goto LAB_00782ab8;
        FUN_00765e2c(iVar1,iVar2);
      }
      local_c = local_c + 1;
      iVar2 = FUN_00765e7c(param_3);
    } while (local_c < iVar2);
  }
  return iVar1;
}

