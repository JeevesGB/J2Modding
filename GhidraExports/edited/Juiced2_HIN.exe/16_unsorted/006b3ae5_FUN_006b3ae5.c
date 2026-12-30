// FUN_006b3ae5 at 006b3ae5

undefined4 __cdecl FUN_006b3ae5(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  size_t _Size;
  
  _Size = param_2 + (0x10 - param_2 % 8);
  pvVar1 = _calloc(4,_Size);
  param_1[3] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffe;
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = _Size;
  return 0;
}

