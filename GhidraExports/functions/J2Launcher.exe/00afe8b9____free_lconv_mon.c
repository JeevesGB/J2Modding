// ___free_lconv_mon at 00afe8b9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___free_lconv_mon
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_mon(int param_1)

{
  void *pvVar1;
  
  if (param_1 != 0) {
    pvVar1 = *(void **)(param_1 + 0xc);
    if ((pvVar1 != _DAT_23974bc6) && (pvVar1 != (void *)0x27fc6587)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x10);
    if ((pvVar1 != _DAT_23974bca) && (pvVar1 != (void *)0x8515d75)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x14);
    if ((pvVar1 != _DAT_23974bce) && (pvVar1 != (void *)0xc7fc5d2d)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x18);
    if ((pvVar1 != _DAT_23974bd2) && (pvVar1 != (void *)0x8918f187)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x1c);
    if ((pvVar1 != _DAT_23974bd6) && (pvVar1 != (void *)0xfb36e787)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x20);
    if ((pvVar1 != _DAT_23974bda) && (pvVar1 != (void *)0x74e4be17)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x24);
    if ((pvVar1 != _DAT_23974bde) && (pvVar1 != (void *)0xbb36df4f)) {
      _free(pvVar1);
    }
  }
  return;
}

