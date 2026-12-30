// FUN_00488d2d at 00488d2d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00488d2d(void)

{
  uint in_EAX;
  char *_Str;
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    if ((*(short *)(unaff_EBP + -0x76) == -0x58) && (*(int *)(unaff_EBP + -0x72) == -0x17c67300)) {
      *(undefined1 *)(unaff_EBP + -0x59) = 0xec;
      *(undefined1 *)(unaff_EBP + -0x62) = 100;
    }
    else {
LAB_00488e45:
      if (*(int *)(unaff_EBP + -0x5d) != unaff_EBX) {
LAB_00488e60:
        if ((0xbfffffff < in_EAX) && (*(int *)(unaff_EBP + -0x5d) == unaff_EBX)) {
          *(undefined4 *)(unaff_EBP + -0x5d) = 4;
          *(undefined1 *)(unaff_EBP + -0x62) = 0x21;
          *(int *)(unaff_EBP + -0x61) = unaff_EBX;
        }
        goto LAB_00488c1b;
      }
      *(undefined1 *)(unaff_EBP + -0x62) = 0x21;
    }
    unaff_ESI = 1;
    *(undefined4 *)(unaff_EBP + -0x5d) = 2;
    *(undefined4 *)(unaff_EBP + -0x61) = 1;
  }
  else {
    if (in_EAX == 0xed233000) {
      if ((*(short *)(unaff_EBP + -0x76) != -0xa5) || (*(int *)(unaff_EBP + -0x72) != -0x12d8a000))
      goto LAB_00488e45;
      *(undefined1 *)(unaff_EBP + -0x59) = 0xee;
      *(undefined1 *)(unaff_EBP + -0x62) = 100;
      *(undefined4 *)(unaff_EBP + -0x5d) = 6;
      *(int *)(unaff_EBP + -0x61) = unaff_ESI;
      _Str = (char *)FUN_0046f664(&DAT_00c62488);
      sVar1 = _strlen(_Str);
      FID_conflict__memcpy((void *)(unaff_EBP + -0x28),_Str,sVar1 + 1);
      uVar2 = FUN_0046f664(&DAT_00c6247c,unaff_EBP + -0x28);
      iVar3 = (*DAT_00cc7882)(uVar2);
      if (iVar3 != 0) {
        *(int *)(unaff_EBP + -0x57) = unaff_ESI;
        *(undefined4 *)(unaff_EBP + -0x53) = 2;
      }
      _memset((void *)(unaff_EBP + -0x28),unaff_EBX,0x28);
    }
    else {
      if (in_EAX != 0xbf00ef10) {
        if (0xe7ffffff < in_EAX) goto LAB_00488e45;
        goto LAB_00488e60;
      }
      if ((*(short *)(unaff_EBP + -0x76) == (short)unaff_EBX) &&
         (*(int *)(unaff_EBP + -0x72) == -0x40dfe000)) {
        *(undefined1 *)(unaff_EBP + -0x59) = 0xed;
        *(undefined1 *)(unaff_EBP + -0x62) = 100;
        *(undefined4 *)(unaff_EBP + -0x5d) = 7;
        *(int *)(unaff_EBP + -0x61) = unaff_ESI;
        uVar2 = FUN_0046f664(&DAT_00c62468);
        iVar3 = (*DAT_00cc7882)(uVar2,uVar2);
        if (iVar3 != 0) {
          *(int *)(unaff_EBP + -0x57) = unaff_ESI;
          *(undefined4 *)(unaff_EBP + -0x53) = 3;
        }
      }
    }
LAB_00488c1b:
    if (*(int *)(unaff_EBP + -0x5d) == unaff_ESI) {
      _DAT_009e880c = unaff_ESI;
    }
    if (*(int *)(unaff_EBP + -0x5d) != 2) goto LAB_00488c32;
  }
  _DAT_009e8814 = unaff_ESI;
LAB_00488c32:
  if (*(int *)(unaff_EBP + -0x5d) == 6) {
    _DAT_009e8818 = unaff_ESI;
  }
  if (*(int *)(unaff_EBP + -0x5d) == 7) {
    _DAT_009e8810 = unaff_ESI;
  }
  if (*(int *)(unaff_EBP + 8) != unaff_EBX) {
    FID_conflict__memcpy(*(void **)(unaff_EBP + 8),(void *)(unaff_EBP + -0x7c),0x51);
  }
  return *(int *)(unaff_EBP + -0x61) != unaff_EBX;
}

