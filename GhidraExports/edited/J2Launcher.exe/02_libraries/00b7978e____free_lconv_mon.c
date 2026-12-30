// ___free_lconv_mon at 00b7978e

/* Library Function - Single Match
    ___free_lconv_mon
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_mon(int param_1)

{
  void *pvVar1;
  undefined *_Memory;
  
  if (param_1 != 0) {
    pvVar1 = *(void **)(param_1 + 0xc);
    if ((pvVar1 != *(void **)(DAT_00457ab4 + 0xc)) && (pvVar1 != DAT_00457a90)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x10);
    if ((pvVar1 != *(void **)(DAT_00457ab4 + 0x10)) && (pvVar1 != DAT_00457a94)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x14);
    if ((pvVar1 != *(void **)(DAT_00457ab4 + 0x14)) && (pvVar1 != DAT_00457a98)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x18);
    if ((pvVar1 != *(void **)(DAT_00457ab4 + 0x18)) && (pvVar1 != DAT_00457a9c)) {
      _free(pvVar1);
    }
    _Memory = *(undefined **)(param_1 + 0x1c);
    if ((_Memory != *(undefined **)(DAT_00457ab4 + 0x1c)) && (_Memory != PTR_DAT_00457aa0)) {
      _free(_Memory);
    }
    pvVar1 = *(void **)(param_1 + 0x20);
    if ((pvVar1 != *(void **)(DAT_00457ab4 + 0x20)) && (pvVar1 != DAT_00457aa4)) {
      _free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x24);
    if ((pvVar1 != *(void **)(DAT_00457ab4 + 0x24)) && (pvVar1 != DAT_00457aa8)) {
      _free(pvVar1);
    }
  }
  return;
}

