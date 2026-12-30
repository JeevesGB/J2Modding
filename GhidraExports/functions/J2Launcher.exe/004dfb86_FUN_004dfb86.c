// FUN_004dfb86 at 004dfb86

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_004dfb86(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_EBP;
  uint uVar7;
  
  FUN_005d811c();
  iVar3 = FUN_004dfb42();
  uVar7 = 0xffffffff;
  if (iVar3 != -1) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0x50000003;
    iVar4 = (*DAT_00cc75ae)(iVar3,0x222020,unaff_EBP + -0x18,0xc,unaff_EBP + -0x18,0xc,
                            unaff_EBP + -0x1c,0);
    if (iVar4 != 0) {
      uVar1 = *(uint *)(unaff_EBP + -0x18);
      uVar7 = (uint)((short)uVar1 == 0);
      if ((short)uVar1 == 1) {
        uVar2 = (ushort)*(uint *)(unaff_EBP + -0x14);
        if (uVar2 < 5) {
          uVar7 = 1;
        }
        if ((uVar2 == 5) && (*(int *)(unaff_EBP + -0x10) == 0)) {
          uVar7 = 1;
        }
      }
      uVar5 = *(uint *)(unaff_EBP + -0x14) & 0xffff;
      if (uVar7 == 0) {
        uVar6 = FUN_00489380(unaff_EBP + -0x1420,s_70010CEB2DD71D0A0C043D003C0D63FA_00c63218,
                             uVar1 & 0xffff,uVar5,*(undefined4 *)(unaff_EBP + -0x10));
        *(undefined4 *)(unaff_EBP + -4) = 1;
        FUN_004e1a89(uVar6);
      }
      else {
        uVar6 = FUN_00489380(unaff_EBP + -0x1420,s_7001CE7A6822870BECD67B61D517C990_00c632a0,
                             uVar1 & 0xffff,uVar5,*(undefined4 *)(unaff_EBP + -0x10),1,5,1);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        FUN_004e1a89(uVar6);
      }
      if (*(int *)(unaff_EBP + -0x20) != 0) {
        _free(*(void **)(unaff_EBP + -0x20));
      }
    }
    (*DAT_00cc74aa)(iVar3);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar7;
}

