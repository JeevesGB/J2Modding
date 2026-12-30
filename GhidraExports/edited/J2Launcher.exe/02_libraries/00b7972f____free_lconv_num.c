// ___free_lconv_num at 00b7972f

/* Library Function - Single Match
    ___free_lconv_num
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_num(undefined4 *param_1)

{
  void *pvVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    pvVar1 = (void *)*param_1;
    if ((pvVar1 != (void *)*DAT_00457ab4) && (pvVar1 != DAT_00457a84)) {
      _free(pvVar1);
    }
    pvVar1 = (void *)param_1[1];
    if ((pvVar1 != (void *)DAT_00457ab4[1]) && (pvVar1 != DAT_00457a88)) {
      _free(pvVar1);
    }
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 != (void *)DAT_00457ab4[2]) && (pvVar1 != DAT_00457a8c)) {
      _free(pvVar1);
    }
  }
  return;
}

