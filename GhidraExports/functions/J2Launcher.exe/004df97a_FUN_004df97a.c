// FUN_004df97a at 004df97a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_004df97a(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t sVar5;
  int unaff_EBP;
  bool bVar6;
  
  FUN_005d811c();
  iVar2 = FUN_0047561f(0);
  if (iVar2 == 0) {
    uVar3 = (*DAT_00cc75f2)(0x104,unaff_EBP + -0x110);
    if ((uVar3 != 0) && (uVar3 < 0x105)) {
LAB_004df9c8:
      uVar4 = FUN_00489380(unaff_EBP + -0x1d20,s_7001F49207E8A136E60CD0599D23B6B8_00c63164,
                           unaff_EBP + -0x110);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      FUN_004e1a89(uVar4);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (*(int *)(unaff_EBP + -0x920) != 0) {
        _free(*(void **)(unaff_EBP + -0x920));
      }
      iVar2 = FUN_004df946();
      if (iVar2 != 0) {
        FUN_0061e684(iVar2);
        *(undefined4 *)(unaff_EBP + -4) = 1;
        sVar5 = _strlen((char *)(unaff_EBP + -0x110));
        if (*(char *)(sVar5 + unaff_EBP + -0x111) == '\\') {
          sVar5 = _strlen((char *)(unaff_EBP + -0x110));
          *(undefined1 *)(sVar5 + unaff_EBP + -0x111) = 0;
        }
        uVar4 = FUN_0061e48a();
        _sprintf(*(char **)(unaff_EBP + 8),s__s__s_00c6315c,unaff_EBP + -0x110,uVar4);
        cVar1 = FUN_0061e423(*(undefined4 *)(unaff_EBP + 8));
        bVar6 = cVar1 != '\0';
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_0061e618();
        goto LAB_004dfa9d;
      }
    }
  }
  else {
    iVar2 = (*DAT_00cc75ee)(unaff_EBP + -0x110,0x104);
    if (iVar2 != 0) goto LAB_004df9c8;
  }
  bVar6 = false;
LAB_004dfa9d:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return bVar6;
}

