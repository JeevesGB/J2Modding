// ___free_lconv_num at 00c0229d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___free_lconv_num
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_num(undefined4 *param_1)

{
  void *pvVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    pvVar1 = (void *)*param_1;
    if ((pvVar1 != _DAT_bdc39b47) && (pvVar1 != (void *)0x67531242)) {
      _free(pvVar1);
    }
    pvVar1 = (void *)param_1[1];
    if ((pvVar1 != _DAT_bdc39b4b) && (pvVar1 != (void *)0x3ab78f8a)) {
      _free(pvVar1);
    }
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 != _DAT_bdc39b4f) && (pvVar1 != (void *)0xe8d32a9e)) {
      _free(pvVar1);
    }
  }
  return;
}

