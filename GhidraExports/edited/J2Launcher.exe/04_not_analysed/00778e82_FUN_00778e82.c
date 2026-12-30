// FUN_00778e82 at 00778e82

int * FUN_00778e82(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_007635ad(0x18,s___crypto_ui_ui_lib_c_00c85b90,0x50);
  if (piVar1 == (int *)0x0) {
    FUN_00762a94(0x28,0x68,0x41,s___crypto_ui_ui_lib_c_00c85b90,0x53);
    piVar1 = (int *)0x0;
  }
  else {
    if (param_1 == 0) {
      param_1 = FUN_00778ca2();
    }
    piVar1[1] = 0;
    piVar1[2] = 0;
    *piVar1 = param_1;
    FUN_00765637(0xb,piVar1,piVar1 + 3);
  }
  return piVar1;
}

