// FUN_00771bf2 at 00771bf2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00771bf2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_14;
  int iStack_8;
  
  iVar2 = FUN_00765f7b();
  if (iVar2 == 0) {
    FUN_00762a94(0x22,0x82,0x41,s___crypto_x509v3_v3_cpols_c_00c84e08,0x8f);
    return 0;
  }
  iVar3 = FUN_007781b2(param_3);
  if (iVar3 == 0) {
    FUN_00762a94(0x22,0x82,0x22,s___crypto_x509v3_v3_cpols_c_00c84e08,0x94);
LAB_00771d95:
    FUN_0076602c(iVar3,FUN_007779f0);
    FUN_0076602c(iVar2,FUN_00771474);
    iVar2 = 0;
  }
  else {
    uStack_14 = 0;
    iStack_8 = 0;
    iVar4 = FUN_00765e7c(iVar3);
    if (0 < iVar4) {
      do {
        puVar5 = (undefined4 *)FUN_00765e8b(iVar3,iStack_8);
        if ((puVar5[2] != 0) || (pcVar1 = (char *)puVar5[1], pcVar1 == (char *)0x0)) {
          uVar11 = 0x9b;
          uVar10 = 0x86;
          goto LAB_00771d68;
        }
        iVar4 = 7;
        bVar9 = true;
        pcVar7 = pcVar1;
        pcVar8 = &DAT_00c84f10;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          uStack_14 = 1;
        }
        else {
          if (*pcVar1 == '@') {
            iVar4 = FUN_0077859c(param_2,pcVar1 + 1);
            if (iVar4 == 0) {
              uVar11 = 0xa7;
              uVar10 = 0x87;
LAB_00771d68:
              FUN_00762a94(0x22,0x82,uVar10,s___crypto_x509v3_v3_cpols_c_00c84e08,uVar11);
              FUN_007627f2(6,s_section__00c84e6c,*puVar5,s__name__00c84e78,puVar5[1],
                           s__value__00c84e80,puVar5[2]);
              goto LAB_00771d95;
            }
            piVar6 = (int *)FUN_00771941(param_2,iVar4,uStack_14);
            FUN_007785e0(param_2,iVar4);
            if (piVar6 == (int *)0x0) goto LAB_00771d95;
          }
          else {
            iVar4 = FUN_0076c5a6(pcVar1,0);
            if (iVar4 == 0) {
              uVar11 = 0xb1;
              uVar10 = 0x6e;
              goto LAB_00771d68;
            }
            piVar6 = (int *)FUN_00771468();
            *piVar6 = iVar4;
          }
          FUN_00765e2c(iVar2,piVar6);
        }
        iStack_8 = iStack_8 + 1;
        iVar4 = FUN_00765e7c(iVar3);
      } while (iStack_8 < iVar4);
    }
    FUN_0076602c(iVar3,FUN_007779f0);
  }
  return iVar2;
}

