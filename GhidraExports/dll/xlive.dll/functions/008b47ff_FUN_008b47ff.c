// FUN_008b47ff at 008b47ff

undefined4 * __thiscall FUN_008b47ff(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == param_2[1]) {
    while (0 < iVar2) {
      iVar2 = iVar2 + -1;
      FUN_009c3857(iVar2);
    }
  }
  else {
    RemoveAll();
    pvVar1 = malloc(param_2[1] << 2);
    *param_1 = pvVar1;
    if (pvVar1 != (void *)0x0) {
      param_1[2] = param_2[1];
    }
  }
  iVar2 = 0;
  if (0 < param_2[1]) {
    do {
      FUN_009c396c(*param_2 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2[1]);
  }
  return param_1;
}

