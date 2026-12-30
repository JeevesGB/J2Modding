// FUN_007c51e3 at 007c51e3

undefined4 FUN_007c51e3(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int extraout_ECX;
  int unaff_EBP;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  FUN_005d811c();
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(int *)(unaff_EBP + -0x30) = extraout_ECX;
  if (uVar1 == 0) {
    uVar1 = (*DAT_00cc76b6)();
    uVar1 = uVar1 & 0xffff;
  }
  FUN_007f6a23();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  FUN_00798fd8(*(undefined4 *)(unaff_EBP + 0x10));
  iVar2 = FUN_007f699c(*(undefined4 *)(extraout_ECX + 0x28));
  if (iVar2 != 0) {
    uVar7 = 8;
    goto LAB_007c5441;
  }
  *(undefined4 *)(unaff_EBP + 8) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffff;
  iVar5 = 0;
  iVar2 = FUN_007f64c3();
  if (iVar2 < 1) {
LAB_007c52bd:
    if (((ushort)uVar1 & 0x3ff) == 4) {
      if ((((uVar1 == 0xc04) || (uVar1 == 0x404)) || (uVar1 == 0x1004)) || (uVar1 == 0x1404)) {
        iVar5 = 0;
        iVar2 = FUN_007f64c3();
        if (0 < iVar2) {
          do {
            *(undefined4 *)(unaff_EBP + -0x10) = 0x100;
            FUN_007f6579(iVar5,0,unaff_EBP + -0x130,unaff_EBP + -0x10);
            lVar4 = _atol((char *)(unaff_EBP + -0x130));
            if (((lVar4 == 0xc04) || (lVar4 == 0x404)) || ((lVar4 == 0x1004 || (lVar4 == 0x1404))))
            {
              *(long *)(unaff_EBP + -0x14) = lVar4;
              *(int *)(unaff_EBP + 8) = iVar5;
            }
            iVar5 = iVar5 + 1;
            iVar2 = FUN_007f64c3();
          } while (iVar5 < iVar2);
        }
      }
      else if (uVar1 == 0x804) {
        iVar5 = 0;
        iVar2 = FUN_007f64c3();
        if (0 < iVar2) {
          do {
            *(undefined4 *)(unaff_EBP + -0x10) = 0x100;
            FUN_007f6579(iVar5,0,unaff_EBP + -0x130,unaff_EBP + -0x10);
            lVar4 = _atol((char *)(unaff_EBP + -0x130));
            if (lVar4 == 0x804) {
              *(undefined4 *)(unaff_EBP + -0x14) = 0x804;
              *(int *)(unaff_EBP + 8) = iVar5;
            }
            iVar5 = iVar5 + 1;
            iVar2 = FUN_007f64c3();
          } while (iVar5 < iVar2);
        }
      }
    }
  }
  else {
    do {
      *(undefined4 *)(unaff_EBP + -0x10) = 0x100;
      FUN_007f6579(iVar5,0,unaff_EBP + -0x130,unaff_EBP + -0x10);
      uVar3 = _atol((char *)(unaff_EBP + -0x130));
      if (uVar3 == uVar1) {
        *(undefined4 *)(unaff_EBP + -0x18) = 1;
        *(uint *)(unaff_EBP + -0x14) = uVar3;
        *(int *)(unaff_EBP + 8) = iVar5;
        break;
      }
      if (((uVar1 ^ uVar3) & 0x3ff) == 0) {
        *(undefined4 *)(unaff_EBP + -0x18) = 2;
        *(uint *)(unaff_EBP + -0x14) = uVar3;
        *(int *)(unaff_EBP + 8) = iVar5;
      }
      iVar5 = iVar5 + 1;
      iVar2 = FUN_007f64c3();
    } while (iVar5 < iVar2);
    if (*(int *)(unaff_EBP + -0x18) != 1) goto LAB_007c52bd;
  }
  if (*(int *)(unaff_EBP + -0x18) == 0) {
    *(undefined4 *)(unaff_EBP + 8) = 0;
  }
  if (-1 < *(int *)(unaff_EBP + 8)) {
    iVar2 = *(int *)(unaff_EBP + 0x10);
    uVar7 = *(undefined4 *)(unaff_EBP + -0x14);
    *(undefined4 *)(*(int *)(unaff_EBP + -0x30) + iVar2 * 0x14) = uVar7;
    if (*(undefined4 **)(unaff_EBP + 0xc) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_EBP + 0xc) = uVar7;
    }
    iVar5 = iVar2;
    uVar7 = FUN_0046f5df(&DAT_00c8de20,unaff_EBP + -0xb0,0x80,iVar2);
    FUN_007c519b(uVar7,iVar5);
    iVar6 = 1;
    iVar5 = FUN_007f64cb();
    if (1 < iVar5) {
      do {
        *(undefined4 *)(unaff_EBP + 0x10) = 0;
        iVar5 = FUN_007f64ed(*(undefined4 *)(unaff_EBP + 8),iVar6,unaff_EBP + 0xc,unaff_EBP + 0x10);
        if (iVar5 != 0) {
          uVar7 = 0xf;
          goto LAB_007c5441;
        }
        FUN_007c519b(*(undefined4 *)(unaff_EBP + 0xc),iVar2);
        iVar6 = iVar6 + 1;
        iVar5 = FUN_007f64cb();
      } while (iVar6 < iVar5);
    }
  }
  uVar7 = *(undefined4 *)(unaff_EBP + -0x18);
LAB_007c5441:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_007c4b35();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar7;
}

