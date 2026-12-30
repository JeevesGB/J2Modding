// FUN_006b3a07 at 006b3a07

undefined4 __cdecl FUN_006b3a07(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) < param_2) {
    iVar3 = param_2 + (0x10 - param_2 % 8);
    pvVar1 = _realloc(*(void **)(param_1 + 0xc),iVar3 * 4);
    if (pvVar1 == (void *)0x0) {
      return 0xfffffffe;
    }
    *(void **)(param_1 + 0xc) = pvVar1;
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar3;
    if (iVar2 < iVar3) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 4));
    }
  }
  return 0;
}

