// FUN_007997ba at 007997ba

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007997ba(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x18) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  uVar2 = FUN_004df92b(&DAT_00c89798);
  iVar3 = thunk_FUN_004e26c3(uVar2);
  *(int *)(unaff_EBP + -0x1c) = iVar3;
  if (iVar3 == 0) {
    uVar2 = FUN_004df92b(&DAT_00c89784);
    iVar3 = thunk_FUN_004e26c3(uVar2);
    *(int *)(unaff_EBP + -0x1c) = iVar3;
    if (iVar3 == 0) {
      uVar2 = 0xd741a52d;
      goto LAB_0079998c;
    }
  }
  iVar3 = FUN_00799649(unaff_EBP + -0x10);
  if (iVar3 == 0) {
    uVar2 = 0xd741a52d;
LAB_00799980:
    thunk_FUN_004e284b(*(undefined4 *)(unaff_EBP + -0x1c));
    goto LAB_0079998c;
  }
  if ((*(short *)(unaff_EBP + 8) == 0x65) && (*(int *)(unaff_EBP + 0x10) != 0)) {
    *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0x200) = *(undefined4 *)(unaff_EBP + -0x10);
  }
  iVar3 = (*DAT_00cc76c2)(*(undefined4 *)(unaff_EBP + -0x10),*(undefined2 *)(unaff_EBP + 8),5);
  if (iVar3 == 0) {
    uVar2 = (*DAT_00cc7492)();
    uVar2 = FUN_00489380(unaff_EBP + -0x1420,s_70017FD4FC85A313DBFFE108ED826C48_00c896e8,uVar2);
    *(undefined4 *)(unaff_EBP + -4) = 0;
LAB_00799944:
    FUN_004e1a9a(uVar2);
  }
  else {
    iVar3 = (*DAT_00cc76be)(*(undefined4 *)(unaff_EBP + -0x10),iVar3);
    if (iVar3 == 0) {
      uVar2 = (*DAT_00cc7492)();
      uVar2 = FUN_00489380(unaff_EBP + -0x1420,s_70017FD4FC85A313DBFFE108ED826C48_00c89618,uVar2);
      *(undefined4 *)(unaff_EBP + -4) = 1;
      goto LAB_00799944;
    }
    iVar3 = (*DAT_00cc76ba)(iVar3);
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined4 *)(unaff_EBP + 8) = 0;
      uVar4 = FUN_00799421(unaff_EBP + -0x14,unaff_EBP + 8);
      uVar2 = (*DAT_00cc74e6)(0,iVar3,uVar4,*(undefined4 *)(unaff_EBP + 0xc),
                              *(undefined4 *)(unaff_EBP + 0x10));
      iVar3 = (*DAT_00cc77ee)(uVar2);
      uVar2 = *(undefined4 *)(unaff_EBP + 8);
      uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
      *(int *)(*(int *)(unaff_EBP + -0x18) + 0xc) = iVar3;
      if (iVar3 != -1) {
        FUN_007994d0(uVar4,uVar1,uVar2);
        FUN_00799505(*(undefined4 *)(unaff_EBP + -0x10));
        uVar2 = 0xc0ef093b;
        goto LAB_00799980;
      }
      FUN_007994d0(uVar4,uVar1,uVar2);
      uVar2 = (*DAT_00cc7492)();
      uVar2 = FUN_00489380(unaff_EBP + -0x1420,s_70017FD4FC85A313DBFFE108ED826C48_00c894c0,uVar2);
      *(undefined4 *)(unaff_EBP + -4) = 3;
      goto LAB_00799944;
    }
    uVar2 = FUN_00489380(unaff_EBP + -0x1420,s_70017FD4FC85A313DBFFE108ED826C48_00c89570);
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_004e1a9a(uVar2);
  }
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    _free(*(void **)(unaff_EBP + -0x20));
  }
  uVar2 = 0xd741a52d;
LAB_0079998c:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

