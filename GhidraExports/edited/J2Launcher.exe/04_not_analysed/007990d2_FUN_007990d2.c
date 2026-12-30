// FUN_007990d2 at 007990d2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_007990d2(void)

{
  undefined4 uVar1;
  uint uVar2;
  char *_Str;
  size_t _Size;
  int iVar3;
  void *pvVar4;
  void *_Memory;
  int unaff_EBP;
  bool bVar5;
  
  FUN_005d811c();
  FUN_00799043();
  _Str = (char *)FUN_0046f5df(&DAT_00c891c8,unaff_EBP + -0xa4,0x80);
  _Size = _strlen(_Str);
  iVar3 = _memcmp(&PTR_DAT_00bcc40c,_Str,_Size);
  uVar2 = DAT_00bcc408;
  if (iVar3 == 0) {
    bVar5 = false;
  }
  else {
    *(undefined ***)(unaff_EBP + -0x1c) = &PTR_LAB_00c891b4;
    *(undefined ***)(unaff_EBP + -0x14) = &PTR_LAB_00c891a4;
    *(undefined4 *)(unaff_EBP + -0x10) = 4;
    *(int *)(unaff_EBP + -0x18) = unaff_EBP + -0x14;
    pvVar4 = operator_new(uVar2);
    if (pvVar4 == (void *)0x0) {
      bVar5 = false;
    }
    else {
      FUN_0082f323(&PTR_DAT_00bcc40c,0,DAT_00bcc408,pvVar4);
      _Memory = (void *)FUN_007f849f(pvVar4,unaff_EBP + -0x24,0);
      _free(pvVar4);
      if (_Memory == (void *)0x0) {
        bVar5 = false;
      }
      else {
        pvVar4 = operator_new(0x102c);
        *(void **)(unaff_EBP + -0x20) = pvVar4;
        *(undefined4 *)(unaff_EBP + -4) = 0;
        if (pvVar4 == (void *)0x0) {
          PTR_DAT_00a302cc = (undefined *)0x0;
        }
        else {
          PTR_DAT_00a302cc = (undefined *)FUN_007990b3();
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        uVar1 = *(undefined4 *)(unaff_EBP + 8);
        *(void **)(PTR_DAT_00a302cc + 0x28) = _Memory;
        _DAT_00a302d0 = FUN_007c5467(uVar1,&DAT_00a302d4);
        bVar5 = _DAT_00a302d0 != 0;
        _free(_Memory);
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return bVar5;
}

