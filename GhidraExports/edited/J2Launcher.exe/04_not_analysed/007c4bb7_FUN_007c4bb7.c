// FUN_007c4bb7 at 007c4bb7

undefined1 FUN_007c4bb7(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  int extraout_ECX;
  undefined1 uVar6;
  int unaff_EBP;
  int iVar7;
  
  FUN_005d811c();
  FUN_007f6a23();
  uVar3 = *(undefined4 *)(extraout_ECX + 0x28);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = FUN_007f699c(uVar3);
  if (iVar2 == 0) {
    uVar3 = (*DAT_00cc76b6)();
    *(undefined4 *)(unaff_EBP + -0x14) = 0x409;
    iVar7 = 0;
    *(undefined4 *)(unaff_EBP + -0x10) = uVar3;
    iVar2 = FUN_007f64c3();
    if (0 < iVar2) {
      uVar1 = *(ushort *)(unaff_EBP + -0x10);
      do {
        *(undefined4 *)(unaff_EBP + -0x18) = 0x100;
        FUN_007f6579(iVar7,0,unaff_EBP + -0x134,unaff_EBP + -0x18);
        uVar4 = _atol((char *)(unaff_EBP + -0x134));
        if (uVar4 == uVar1) {
          *(uint *)(unaff_EBP + -0x14) = uVar4;
          break;
        }
        if (((uVar4 ^ *(uint *)(unaff_EBP + -0x10)) & 0x3ff) == 0) {
          *(uint *)(unaff_EBP + -0x14) = uVar4;
        }
        iVar7 = iVar7 + 1;
        iVar2 = FUN_007f64c3();
      } while (iVar7 < iVar2);
    }
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    iVar2 = FUN_007f64c3();
    if (0 < iVar2) {
      do {
        *(undefined4 *)(unaff_EBP + -0x18) = 0x100;
        FUN_007f6579(*(undefined4 *)(unaff_EBP + -0x10),0,unaff_EBP + -0x134,unaff_EBP + -0x18);
        lVar5 = _atol((char *)(unaff_EBP + -0x134));
        if (lVar5 == *(int *)(unaff_EBP + -0x14)) {
          iVar7 = 1;
          iVar2 = FUN_007f64cb();
          if (1 < iVar2) {
            do {
              *(undefined4 *)(unaff_EBP + -0x30) = 0;
              iVar2 = FUN_007f64ed(*(undefined4 *)(unaff_EBP + -0x10),iVar7,unaff_EBP + -0x34,
                                   unaff_EBP + -0x30);
              if (iVar2 != 0) break;
              uVar3 = FUN_007c54bd(lVar5);
              uVar3 = FUN_007c5493(iVar7,lVar5,uVar3);
              _sprintf((char *)(unaff_EBP + -0x534),s__s___04x_____s_00c8ddc8,uVar3);
              FUN_007c43aa(0,*(undefined4 *)(unaff_EBP + -0x34),unaff_EBP + -0x534,0x10);
              iVar7 = iVar7 + 1;
              iVar2 = FUN_007f64cb();
            } while (iVar7 < iVar2);
          }
        }
        *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
        iVar2 = FUN_007f64c3();
      } while (*(int *)(unaff_EBP + -0x10) < iVar2);
    }
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_007c4b35();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar6;
}

