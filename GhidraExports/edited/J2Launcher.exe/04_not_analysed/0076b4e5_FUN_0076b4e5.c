// FUN_0076b4e5 at 0076b4e5

undefined4 FUN_0076b4e5(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0) {
      if ((*(int *)(param_1 + 0xc) != 0) && (*(FILE **)(param_1 + 0x20) != (FILE *)0x0)) {
        _fclose(*(FILE **)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}

