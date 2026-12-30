// FUN_004e1e42 at 004e1e42

void FUN_004e1e42(void)

{
  byte *pbVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  size_t sVar6;
  __time32_t _Var7;
  FILE *_File;
  char *pcVar8;
  void *_Src;
  int iVar9;
  int unaff_EBP;
  uint uVar10;
  
  FUN_005d811c();
  uVar4 = FUN_004e1e28(unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar5 = FUN_0082a00d(uVar4);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  if (iVar5 == 0) {
    if (*(int *)(unaff_EBP + 0xc) == 3) {
      FUN_004e1a9a();
    }
    else {
      FUN_004e1a89(*(undefined4 *)(unaff_EBP + 8));
    }
  }
  else if (DAT_00a0b674 != '\0') {
    if (DAT_00adc010 != '\0') {
      DAT_00adc010 = '\0';
      uVar4 = FUN_0046f664(PTR_DAT_00adbf48);
      pcVar3 = DAT_00cc75fa;
      (*DAT_00cc75fa)(uVar4);
      iVar5 = FUN_004e0f7d();
      if (iVar5 != -1) {
        (*pcVar3)(unaff_EBP + -0x440);
      }
    }
    sVar6 = _strlen(*(char **)(unaff_EBP + 8));
    uVar10 = 0;
    _memset((void *)(unaff_EBP + -0xc48),0,0x808);
    if (0x7ff < sVar6) {
      sVar6 = 0x7fe;
    }
    _Var7 = FID_conflict___time32((__time32_t *)0x0);
    FUN_005d87d8(_Var7);
    do {
      iVar5 = FUN_005d87e5();
      uVar10 = uVar10 + 1;
      *(char *)(unaff_EBP + -0xc41 + uVar10) = (char)(iVar5 % 0xff);
    } while (uVar10 < 0x800);
    FID_conflict__memcpy((void *)(unaff_EBP + -0xc40),*(void **)(unaff_EBP + 8),sVar6);
    *(undefined1 *)(unaff_EBP + -0xc40 + sVar6) = 0;
    uVar4 = (*DAT_00cc753a)();
    *(undefined4 *)(unaff_EBP + -0xc48) = uVar4;
    puVar2 = PTR_DAT_00adbf48;
    *(undefined4 *)(unaff_EBP + -0xc44) = *(undefined4 *)(unaff_EBP + 0xc);
    uVar4 = FUN_0046f664(puVar2,&DAT_00c63a60);
    _File = (FILE *)FUN_005d9408(uVar4);
    if (_File == (FILE *)0x0) {
      pcVar8 = (char *)(unaff_EBP + -0x440);
      iVar5 = FUN_004e0f7d();
      if ((iVar5 == -1) ||
         (_File = (FILE *)FUN_005d9408(pcVar8,&DAT_00c63a60), _File == (FILE *)0x0))
      goto LAB_004e204c;
      sVar6 = _strlen(pcVar8);
      FID_conflict__memcpy(&DAT_00a0b268,pcVar8,sVar6);
    }
    else {
      pcVar8 = (char *)FUN_0046f664(PTR_DAT_00adbf48);
      sVar6 = _strlen(pcVar8);
      _Src = (void *)FUN_0046f664(PTR_DAT_00adbf48);
      FID_conflict__memcpy(&DAT_00a0b268,_Src,sVar6);
    }
    iVar5 = 0;
    uVar10 = 99;
    do {
      iVar9 = (int)uVar10 % 0xff;
      uVar10 = uVar10 + 3;
      pbVar1 = (byte *)(unaff_EBP + -0xc48 + iVar5);
      *pbVar1 = *pbVar1 ^ (char)iVar9 + 1U;
      iVar5 = iVar5 + 1;
    } while (uVar10 < 0x187b);
    _fwrite((void *)(unaff_EBP + -0xc48),0x808,1,_File);
    _fclose(_File);
  }
LAB_004e204c:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

