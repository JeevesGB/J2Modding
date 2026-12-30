// FUN_006b3a5d at 006b3a5d

undefined4 __cdecl FUN_006b3a5d(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = _malloc(0x20);
  param_1[3] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffe;
  }
  iVar2 = 0;
  do {
    *(undefined4 *)(iVar2 + param_1[3]) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x20);
  *param_1 = 0;
  param_1[1] = 8;
  param_1[2] = 0;
  return 0;
}

