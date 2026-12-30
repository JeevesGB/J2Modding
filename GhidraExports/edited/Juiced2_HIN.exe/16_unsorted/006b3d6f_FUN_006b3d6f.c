// FUN_006b3d6f at 006b3d6f

undefined4 __cdecl FUN_006b3d6f(int *param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = *param_1;
  if ((param_1[1] != iVar1) && (0 < iVar1)) {
    pvVar2 = _realloc((void *)param_1[3],iVar1 << 2);
    if (pvVar2 == (void *)0x0) {
      return 0xfffffffe;
    }
    param_1[3] = (int)pvVar2;
    param_1[1] = *param_1;
  }
  return 0;
}

