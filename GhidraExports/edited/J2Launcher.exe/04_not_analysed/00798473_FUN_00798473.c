// FUN_00798473 at 00798473

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00798473(void)

{
  char *_Str;
  size_t sVar1;
  void *_Memory;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 uVar2;
  
  FUN_005d811c();
  if (*(int *)(unaff_EBP + 8) == 1) {
    _Str = (char *)FUN_007992ea(10);
    sVar1 = _strlen(_Str);
    _Memory = operator_new(sVar1 + 0x101);
    if (_Memory == (void *)0x0) {
      uVar2 = 6;
    }
    else {
      _sprintf((char *)(unaff_EBP + -0x1c),&DAT_00c60c80,*unaff_ESI);
      FUN_007c47c6(_Str,_Memory,s__CODE__00c883ec,unaff_EBP + -0x1c);
      uVar2 = FUN_00489380(unaff_EBP + -0x1420,s_70019740A0E44E28353E479DE61B65BC_00c88400,
                           *unaff_ESI);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      FUN_004e1a89(uVar2);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (*(int *)(unaff_EBP + -0x20) != 0) {
        _free(*(void **)(unaff_EBP + -0x20));
      }
      FUN_00797e05(_Memory,0x10);
      _free(_Memory);
      uVar2 = 5;
    }
  }
  else {
    uVar2 = 6;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

