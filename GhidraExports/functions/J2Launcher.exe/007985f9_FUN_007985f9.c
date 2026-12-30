// FUN_007985f9 at 007985f9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007985f9(void)

{
  char *_Str;
  size_t sVar1;
  void *pvVar2;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 uVar3;
  
  FUN_005d811c();
  if (*(int *)(unaff_EBP + 8) == 1) {
    _Str = (char *)FUN_007992ea(0xd);
    sVar1 = _strlen(_Str);
    pvVar2 = operator_new(sVar1 + 0x101);
    if (pvVar2 == (void *)0x0) {
      uVar3 = 6;
    }
    else {
      _sprintf((char *)(unaff_EBP + -0x1c),&DAT_00c60c80,*unaff_ESI);
      FUN_007c47c6(_Str,pvVar2,s__CODE__00c883ec,unaff_EBP + -0x1c);
      uVar3 = FUN_00489380(unaff_EBP + -0x1420,s_70019740A0E44E28353E399114A60BB7_00c884f0,
                           *unaff_ESI);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      FUN_004e1a89(uVar3);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (*(int *)(unaff_EBP + -0x20) != 0) {
        _free(*(void **)(unaff_EBP + -0x20));
      }
      FUN_00797e05(pvVar2,0x10);
      uVar3 = 5;
    }
  }
  else {
    uVar3 = 6;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

