// FUN_005451d8 at 005451d8

void FUN_005451d8(int param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_00a62a84);
  *(undefined4 *)((int)pvVar1 + param_1 * 4) = param_2;
  return;
}

