// FUN_007607f3 at 007607f3

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007607f3(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  FILE *_File;
  int unaff_EBP;
  
  FUN_005d811c();
  *(uint *)(unaff_EBP + 8) = *(uint *)(unaff_EBP + 8) ^ 0x98ea2ef7;
  pcVar1 = DAT_00cc7886;
  (*DAT_00cc7886)(0,&DAT_00c7d984,&DAT_00c600fd,0);
  uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70016E00995AC123555B3C80EA97B29A_00c7d94c);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e1a89(uVar2);
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    _free(*(void **)(unaff_EBP + -0x30));
  }
  uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70010DD1B917B2EF01E1A0E09C1703A1_00c7d910,
                       *(undefined4 *)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_004e1a89(uVar2);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    _free(*(void **)(unaff_EBP + -0x30));
  }
  iVar3 = (*DAT_00cc7652)(*(undefined4 *)(unaff_EBP + 8),100);
  if (iVar3 == 0) {
    uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70019F328F03F88C92D77EEFE950C9D8_00c7d8e8);
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_004e1a89(uVar2);
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      _free(*(void **)(unaff_EBP + -0x30));
    }
    (*pcVar1)(0,&DAT_00c7d8e4,&DAT_00c600fd,0);
    (*DAT_00cc765a)(*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x2c,0x1c);
    *(undefined4 *)(unaff_EBP + 8) = *(undefined4 *)(unaff_EBP + -0x28);
    uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70014454F272A718D8D6CBD37684C1EB_00c7d898,
                         *(undefined4 *)(unaff_EBP + -0x28));
    *(undefined4 *)(unaff_EBP + -4) = 3;
    FUN_004e1a89(uVar2);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      _free(*(void **)(unaff_EBP + -0x30));
    }
    iVar3 = (*DAT_00cc7652)(*(undefined4 *)(unaff_EBP + 8),100);
    if (iVar3 == 0) {
      uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70019F328F03F88C92D77EEFE950C9D8_00c7d8e8);
      *(undefined4 *)(unaff_EBP + -4) = 4;
      FUN_004e1a89(uVar2);
      if (*(int *)(unaff_EBP + -0x30) != 0) {
        _free(*(void **)(unaff_EBP + -0x30));
      }
      (*pcVar1)(0,&DAT_00c7d890,&DAT_00c600fd,0);
      if ((**(char **)(unaff_EBP + 8) == 'M') && ((*(char **)(unaff_EBP + 8))[1] == 'Z')) {
        uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70015055A2AA92FCF44D7974E4C5D99C_00c7d858);
        *(undefined4 *)(unaff_EBP + -4) = 5;
        FUN_004e1a89(uVar2);
        if (*(int *)(unaff_EBP + -0x30) != 0) {
          _free(*(void **)(unaff_EBP + -0x30));
        }
        (*pcVar1)(0,&DAT_00c7d854,&DAT_00c600fd,0);
        iVar3 = *(int *)(*(int *)(unaff_EBP + 8) + 0x3c) + *(int *)(unaff_EBP + 8);
        uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_7001712FCA34A8AF3507A424B1102415_00c7d818,
                             *(undefined4 *)(iVar3 + 0x50));
        *(undefined4 *)(unaff_EBP + -4) = 6;
        FUN_004e1a89(uVar2);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (*(int *)(unaff_EBP + -0x30) != 0) {
          _free(*(void **)(unaff_EBP + -0x30));
        }
        (*pcVar1)(0,&DAT_00c7d814,&DAT_00c600fd,0);
        iVar4 = (*DAT_00cc7652)(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(iVar3 + 0x50));
        if (iVar4 == 0) {
          (*pcVar1)(0,&DAT_00c7d810,&DAT_00c600fd,0);
          iVar4 = FUN_005d9408(s_c__analysis_srd_00c7d74c,&DAT_00c61128);
          *(int *)(unaff_EBP + -0x10) = iVar4;
          if (iVar4 == 0) {
            uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70019FAD662E5699055DE7235B5B6882_00c7d7d8);
            *(undefined4 *)(unaff_EBP + -4) = 7;
            FUN_004e1a89(uVar2);
            if (*(int *)(unaff_EBP + -0x30) != 0) {
              _free(*(void **)(unaff_EBP + -0x30));
            }
          }
          else {
            (*pcVar1)(0,&DAT_00c7d7d0,&DAT_00c600fd,0);
            _fwrite(*(void **)(unaff_EBP + 8),*(size_t *)(iVar3 + 0x50),1,
                    *(FILE **)(unaff_EBP + -0x10));
            _fclose(*(FILE **)(unaff_EBP + -0x10));
          }
        }
      }
      else {
        uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70012B41702B21531130D76B8CF5D4AA_00c7d7a8);
        *(undefined4 *)(unaff_EBP + -4) = 8;
        FUN_004e1a89(uVar2);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (*(int *)(unaff_EBP + -0x30) != 0) {
          _free(*(void **)(unaff_EBP + -0x30));
        }
        _File = (FILE *)FUN_005d9408(s_c__analysis_srd_00c7d74c,&DAT_00c61128);
        *(FILE **)(unaff_EBP + -0x10) = _File;
        if (_File == (FILE *)0x0) {
          uVar2 = FUN_00489380(unaff_EBP + -0x1430,s_70019FAD662E5699055DE7235B5B6882_00c7d7d8);
          *(undefined4 *)(unaff_EBP + -4) = 9;
          FUN_004e1a89(uVar2);
          if (*(int *)(unaff_EBP + -0x30) != 0) {
            _free(*(void **)(unaff_EBP + -0x30));
          }
        }
        else {
          _fwrite(*(void **)(unaff_EBP + 8),0x200,1,_File);
          _fclose(*(FILE **)(unaff_EBP + -0x10));
        }
      }
    }
  }
  (*pcVar1)(0,&DAT_00c7d7d4,&DAT_00c600fd,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

