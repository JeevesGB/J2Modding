// ___free_lconv_num at 005df8a6

/* Library Function - Single Match
    ___free_lconv_num
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_num(undefined4 *param_1)

{
  undefined *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_1;
    if ((puVar1 != *(undefined **)PTR_PTR_00ae9e54) && (puVar1 != PTR_DAT_00ae9e24)) {
      _free(puVar1);
    }
    puVar1 = (undefined *)param_1[1];
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 4)) && (puVar1 != PTR_DAT_00ae9e28)) {
      _free(puVar1);
    }
    puVar1 = (undefined *)param_1[2];
    if ((puVar1 != *(undefined **)(PTR_PTR_00ae9e54 + 8)) && (puVar1 != PTR_DAT_00ae9e2c)) {
      _free(puVar1);
    }
  }
  return;
}

