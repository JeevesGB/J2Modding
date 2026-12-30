// ___free_lconv_mon at 005df905

/* Library Function - Single Match
    ___free_lconv_mon
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_mon(int param_1)

{
  undefined *puVar1;
  
  if (param_1 != 0) {
    puVar1 = *(undefined **)(param_1 + 0xc);
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 0xc)) && (puVar1 != PTR_DAT_00ae9e30)) {
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x10);
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 0x10)) && (puVar1 != PTR_DAT_00ae9e34)) {
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x14);
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 0x14)) && (puVar1 != PTR_DAT_00ae9e38)) {
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x18);
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 0x18)) && (puVar1 != PTR_DAT_00ae9e3c)) {
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x1c);
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 0x1c)) && (puVar1 != PTR_DAT_00ae9e40)) {
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x20);
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 0x20)) && (puVar1 != PTR_DAT_00ae9e44)) {
      _free(puVar1);
    }
    puVar1 = *(undefined **)(param_1 + 0x24);
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 0x24)) && (puVar1 != PTR_DAT_00ae9e48)) {
      _free(puVar1);
    }
  }
  return;
}

