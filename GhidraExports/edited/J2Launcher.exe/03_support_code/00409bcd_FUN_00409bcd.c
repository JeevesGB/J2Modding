// FUN_00409bcd at 00409bcd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409bcd(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  
  thunk_FUN_00cfe320(&DAT_0043ebd8,0xc);
  uVar3 = *(uint *)(unaff_EBP + 8);
  if ((uVar3 == 0) || (*(uint *)(unaff_EBP + 0xc) <= 0xffffffe0 / uVar3)) {
    uVar3 = uVar3 * *(int *)(unaff_EBP + 0xc);
    *(uint *)(unaff_EBP + 8) = uVar3;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    do {
      iVar4 = 0;
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      if (uVar3 < 0xffffffe1) {
        if (DAT_0044336c == 3) {
          uVar3 = uVar3 + 0xf & 0xfffffff0;
          *(uint *)(unaff_EBP + 0xc) = uVar3;
          if (*(uint *)(unaff_EBP + 8) <= DAT_0044334c) {
            thunk_FUN_0103e00b(4);
            *(undefined4 *)(unaff_EBP + -4) = 0;
            uVar2 = thunk_FUN_00cfdcd0(*(undefined4 *)(unaff_EBP + 8));
            *(undefined4 *)(unaff_EBP + -0x1c) = uVar2;
            *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
            FUN_00409cc9();
            iVar4 = *(int *)(unaff_EBP + -0x1c);
            if (iVar4 == 0) goto LAB_00409c82;
            FUN_004039c0(iVar4,0,*(undefined4 *)(unaff_EBP + 8));
          }
        }
        if (iVar4 == 0) {
LAB_00409c82:
                    /* WARNING: Could not recover jumptable at 0x00409c85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*_DAT_00cf5014)(uVar3);
          return;
        }
        goto LAB_00409ce5;
      }
      if (DAT_00442194 == 0) {
        if (*(undefined4 **)(unaff_EBP + 0x10) != (undefined4 *)0x0) {
          **(undefined4 **)(unaff_EBP + 0x10) = 0xc;
        }
        goto LAB_00409ce5;
      }
      iVar4 = __callnewh(uVar3);
    } while (iVar4 != 0);
    if (*(undefined4 **)(unaff_EBP + 0x10) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_EBP + 0x10) = 0xc;
    }
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0xc;
    FUN_004062ef(0,0,0,0,0);
  }
LAB_00409ce5:
  FUN_00405415();
  return;
}

