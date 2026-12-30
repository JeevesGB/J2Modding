// FUN_004ffec6 at 004ffec6

void FUN_004ffec6(int param_1,undefined4 *param_2)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_00a62a84);
  *param_2 = *(undefined4 *)((int)pvVar1 + param_1 * 4);
  return;
}

