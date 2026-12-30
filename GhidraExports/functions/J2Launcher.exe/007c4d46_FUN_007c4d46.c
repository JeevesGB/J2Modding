// FUN_007c4d46 at 007c4d46

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_007c4d46(void)

{
  int iVar1;
  FILE *_File;
  long lVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  void *_Str;
  int extraout_ECX;
  undefined1 uVar6;
  int unaff_EBP;
  int iVar7;
  size_t _Size;
  FILE *pFVar8;
  
  FUN_005d811c();
  *(int *)(unaff_EBP + -0x14) = extraout_ECX;
  FUN_007f6a23();
  uVar3 = *(undefined4 *)(extraout_ECX + 0x28);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = FUN_007f699c(uVar3);
  if (iVar1 == 0) {
    if (*(char *)(unaff_EBP + 0xc) == '\0') {
      _File = (FILE *)FUN_005d9408(*(undefined4 *)(unaff_EBP + 8),&DAT_00c61128);
      *(undefined4 *)(unaff_EBP + 8) = 0xfffe;
      _fwrite((void *)(unaff_EBP + 8),2,1,_File);
    }
    else {
      _File = (FILE *)FUN_005d9408(*(undefined4 *)(unaff_EBP + 8),&DAT_00c7da38);
    }
    if (_File != (FILE *)0x0) {
      *(undefined4 *)(unaff_EBP + 8) = 0;
      iVar1 = FUN_007f64c3();
      if (0 < iVar1) {
        do {
          *(undefined4 *)(unaff_EBP + -0x1c) = 0x1000;
          FUN_007f6579(*(undefined4 *)(unaff_EBP + 8),0,unaff_EBP + -0x1130,unaff_EBP + -0x1c);
          lVar2 = _atol((char *)(unaff_EBP + -0x1130));
          if (*(char *)(unaff_EBP + 0xc) == '\0') {
            sVar5 = 100;
            pcVar4 = (char *)FUN_007c54bd(lVar2);
            _mbstowcs((wchar_t *)(unaff_EBP + -0x130),pcVar4,sVar5);
            FID_conflict__fwprintf(_File,u____04x____s__00c8ddf2 + 1,lVar2,unaff_EBP + -0x130);
          }
          else {
            uVar3 = FUN_007c54bd(lVar2);
            FID_conflict__fwprintf(_File,(wchar_t *)s___04x____s__00c8de10,lVar2,uVar3);
          }
          iVar7 = 1;
          iVar1 = FUN_007f64cb();
          if (1 < iVar1) {
            do {
              *(undefined4 *)(unaff_EBP + -0x18) = 0;
              iVar1 = FUN_007f64ed(*(undefined4 *)(unaff_EBP + 8),iVar7,unaff_EBP + -0x10,
                                   unaff_EBP + -0x18);
              if (iVar1 != 0) break;
              if (*(char *)(unaff_EBP + 0xc) == '\0') {
                sVar5 = 100;
                pcVar4 = (char *)FUN_007c5493(iVar7);
                _mbstowcs((wchar_t *)(unaff_EBP + -0x3130),pcVar4,sVar5);
                FID_conflict__fwprintf(_File,u__s__00c8dde4,unaff_EBP + -0x3130);
                FUN_007c4328(*(undefined4 *)(unaff_EBP + -0x10),unaff_EBP + -0x3130);
                pFVar8 = _File;
                sVar5 = FUN_005dcc1e(unaff_EBP + -0x3130);
                _fwrite((void *)(unaff_EBP + -0x3130),2,sVar5,pFVar8);
                FID_conflict__fwprintf(_File,(wchar_t *)&DAT_00c8dddc);
              }
              else {
                uVar3 = FUN_007c5493(iVar7);
                FID_conflict__fwprintf(_File,(wchar_t *)&DAT_00c8ddf0,uVar3);
                pFVar8 = _File;
                pcVar4 = (char *)FUN_007c4809(*(undefined4 *)(unaff_EBP + -0x10));
                sVar5 = _strlen(pcVar4);
                _Size = 1;
                _Str = (void *)FUN_007c4809(*(undefined4 *)(unaff_EBP + -0x10));
                _fwrite(_Str,_Size,sVar5,pFVar8);
                FID_conflict__fwprintf(_File,(wchar_t *)&DAT_00c66cb8);
              }
              iVar7 = iVar7 + 1;
              iVar1 = FUN_007f64cb();
            } while (iVar7 < iVar1);
          }
          if (*(char *)(unaff_EBP + 0xc) == '\0') {
            FID_conflict__fwprintf(_File,(wchar_t *)&DAT_00c8ddd8);
          }
          else {
            FID_conflict__fwprintf(_File,(wchar_t *)&DAT_00c66cb8);
          }
          *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
          iVar1 = FUN_007f64c3();
        } while (*(int *)(unaff_EBP + 8) < iVar1);
      }
      _fclose(_File);
      uVar6 = 1;
      goto LAB_007c4f86;
    }
  }
  uVar6 = 0;
LAB_007c4f86:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_007c4b35();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar6;
}

