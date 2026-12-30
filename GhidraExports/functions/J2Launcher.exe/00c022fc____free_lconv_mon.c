// ___free_lconv_mon at 00c022fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___free_lconv_mon
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_mon(int param_1)

{
  void *pvVar1;
  
  if (param_1 != 0) {
    pvVar1 = *(void **)(param_1 + 0xc);
    if ((pvVar1 != _DAT_bdc39b53) && (pvVar1 != (void *)0x8982b5f1)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x10);
    if ((pvVar1 != _DAT_bdc39b57) && (pvVar1 != (void *)0xdbe6e5e5)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x14);
    if ((pvVar1 != _DAT_bdc39b5b) && (pvVar1 != (void *)0x60219bd)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x18);
    if ((pvVar1 != _DAT_bdc39b5f) && (pvVar1 != (void *)0xb519bccb)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x1c);
    if ((pvVar1 != _DAT_bdc39b63) && (pvVar1 != (void *)0x21a94b5c)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x20);
    if ((pvVar1 != _DAT_bdc39b67) && (pvVar1 != (void *)0xe19fee66)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x24);
    if ((pvVar1 != _DAT_bdc39b6b) && (pvVar1 != (void *)0x4084b7e2)) {
      _free(pvVar1);
    }
  }
  return;
}

