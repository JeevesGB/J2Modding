// FUN_00771c28 at 00771c28

undefined4 FUN_00771c28(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBP;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  undefined4 uVar9;
  
  iVar2 = FUN_007781b2(*(undefined4 *)(unaff_EBP + 0x10));
  *(int *)(unaff_EBP + -8) = iVar2;
  if (iVar2 == 0) {
    FUN_00762a94(0x22,0x82,0x22,s___crypto_x509v3_v3_cpols_c_00c84e08,0x94);
LAB_00771d95:
    FUN_0076602c(*(undefined4 *)(unaff_EBP + -8),FUN_007779f0);
    FUN_0076602c(*(undefined4 *)(unaff_EBP + -0xc),FUN_00771474);
    uVar5 = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = FUN_00765e7c(iVar2);
    if (0 < iVar2) {
      do {
        puVar3 = (undefined4 *)
                 FUN_00765e8b(*(undefined4 *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -4));
        if ((puVar3[2] != 0) || (pcVar1 = (char *)puVar3[1], pcVar1 == (char *)0x0)) {
          uVar9 = 0x9b;
          uVar5 = 0x86;
          goto LAB_00771d68;
        }
        iVar2 = 7;
        bVar8 = true;
        pcVar6 = pcVar1;
        pcVar7 = &DAT_00c84f10;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar8 = *pcVar6 == *pcVar7;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          *(undefined4 *)(unaff_EBP + -0x10) = 1;
        }
        else {
          if (*pcVar1 == '@') {
            iVar2 = FUN_0077859c(*(undefined4 *)(unaff_EBP + 0xc),pcVar1 + 1);
            if (iVar2 == 0) {
              uVar9 = 0xa7;
              uVar5 = 0x87;
LAB_00771d68:
              FUN_00762a94(0x22,0x82,uVar5,s___crypto_x509v3_v3_cpols_c_00c84e08,uVar9);
              FUN_007627f2(6,s_section__00c84e6c,*puVar3,s__name__00c84e78,puVar3[1],
                           s__value__00c84e80,puVar3[2]);
              goto LAB_00771d95;
            }
            piVar4 = (int *)FUN_00771941(*(undefined4 *)(unaff_EBP + 0xc),iVar2,
                                         *(undefined4 *)(unaff_EBP + -0x10));
            FUN_007785e0(*(undefined4 *)(unaff_EBP + 0xc),iVar2);
            if (piVar4 == (int *)0x0) goto LAB_00771d95;
          }
          else {
            iVar2 = FUN_0076c5a6(pcVar1,0);
            if (iVar2 == 0) {
              uVar9 = 0xb1;
              uVar5 = 0x6e;
              goto LAB_00771d68;
            }
            piVar4 = (int *)FUN_00771468();
            *piVar4 = iVar2;
          }
          FUN_00765e2c(*(undefined4 *)(unaff_EBP + -0xc),piVar4);
        }
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
        iVar2 = FUN_00765e7c(*(undefined4 *)(unaff_EBP + -8));
      } while (*(int *)(unaff_EBP + -4) < iVar2);
    }
    FUN_0076602c(*(undefined4 *)(unaff_EBP + -8),FUN_007779f0);
    uVar5 = *(undefined4 *)(unaff_EBP + -0xc);
  }
  return uVar5;
}

