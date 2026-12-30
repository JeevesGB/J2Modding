// FUN_0046d05a at 0046d05a

bool FUN_0046d05a(void)

{
  undefined4 uVar1;
  uint uVar2;
  size_t sVar3;
  char *_Str2;
  char *_Str1;
  int iVar4;
  undefined4 unaff_EDI;
  bool bVar5;
  
  (*DAT_00cc7476)(&DAT_009e03fc);
  uVar1 = thunk_FUN_004e323f(0,&DAT_009e0c40,0x400);
  thunk_FUN_004e3303(uVar1);
  if (DAT_009e042c == (code *)0x0) {
    uVar1 = FUN_0046f664(&DAT_00c60130);
    uVar1 = (*DAT_00cc74e6)(s_kernel32_dll_00c60120,uVar1);
    DAT_009e042c = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar1);
    if (DAT_009e042c == (code *)0x0) {
      DAT_009e042c = DAT_00cc7656;
    }
  }
  uVar2 = (*DAT_009e042c)(unaff_EDI,&DAT_009e0840,0x400);
  if ((uVar2 != 0) && (uVar2 < 0x401)) {
    uVar2 = (*DAT_009e042c)(&DAT_009e0c40,&DAT_009e0440,0x400);
    if ((uVar2 != 0) && (uVar2 < 0x401)) {
      sVar3 = _strlen(&DAT_009e0840);
      iVar4 = 0;
      if (0 < (int)sVar3) {
        do {
          if ((&DAT_009e0840)[iVar4] == '\\') {
            (&DAT_009e0840)[iVar4] = '/';
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)sVar3);
      }
      sVar3 = _strlen(&DAT_009e0440);
      iVar4 = 0;
      if (0 < (int)sVar3) {
        do {
          if ((&DAT_009e0440)[iVar4] == '\\') {
            (&DAT_009e0440)[iVar4] = '/';
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)sVar3);
      }
      iVar4 = __stricmp(&DAT_009e0840,&DAT_009e0440);
      bVar5 = iVar4 == 0;
      if (!bVar5) {
        _Str2 = _strrchr(&DAT_009e0440,0x2f);
        _Str1 = _strrchr(&DAT_009e0840,0x2f);
        if ((_Str2 != (char *)0x0) && (_Str1 != (char *)0x0)) {
          iVar4 = __stricmp(_Str1,_Str2);
          if (iVar4 == 0) {
            iVar4 = FUN_005d89e0(_Str2,&DAT_00c60118);
            if (iVar4 == 0) {
              iVar4 = FUN_005d89e0(_Str2,&DAT_00c60110);
              if (iVar4 == 0) goto LAB_0046d19c;
            }
            bVar5 = true;
          }
        }
      }
      goto LAB_0046d19c;
    }
  }
  bVar5 = false;
LAB_0046d19c:
  (*DAT_00cc747a)(&DAT_009e03fc);
  return bVar5;
}

