// ___free_lconv_mon at 00b18fcb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___free_lconv_mon
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_mon(int param_1)

{
  void *pvVar1;
  
  if (param_1 != 0) {
    pvVar1 = *(void **)(param_1 + 0xc);
    if ((pvVar1 != _DAT_0000000c) && (pvVar1 != (void *)0x0)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x10);
    if ((pvVar1 != _DAT_00000010) && (pvVar1 != (void *)0x0)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x14);
    if ((pvVar1 != _DAT_00000014) && (pvVar1 != (void *)0x0)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x18);
    if ((pvVar1 != pvRam00000018) && (pvVar1 != (void *)0x0)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x1c);
    if ((pvVar1 != pvRam0000001c) && (pvVar1 != (void *)0x0)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x20);
    if ((pvVar1 != pvRam00000020) && (pvVar1 != (void *)0x0)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x24);
    if ((pvVar1 != pvRam00000024) && (pvVar1 != (void *)0x0)) {
      _free(pvVar1);
    }
  }
  return;
}

