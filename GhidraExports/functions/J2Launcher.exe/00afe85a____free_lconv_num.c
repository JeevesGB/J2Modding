// ___free_lconv_num at 00afe85a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___free_lconv_num
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_num(undefined4 *param_1)

{
  void *pvVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    pvVar1 = (void *)*param_1;
    if ((pvVar1 != _DAT_23974bba) && (pvVar1 != (void *)0x148d5d54)) {
      _free(pvVar1);
    }
    pvVar1 = (void *)param_1[1];
    if ((pvVar1 != _DAT_23974bbe) && (pvVar1 != (void *)0xdb205d0c)) {
      _free(pvVar1);
    }
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 != _DAT_23974bc2) && (pvVar1 != (void *)0x95c4f1a6)) {
      _free(pvVar1);
    }
  }
  return;
}

