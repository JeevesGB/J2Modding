// FUN_0075f3ba at 0075f3ba

void FUN_0075f3ba(void *param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  
  if ((param_1 != (void *)0x0) && (0 < param_2)) {
    iVar3 = 0;
    if (0 < param_2) {
      do {
        puVar1 = *(undefined4 **)((int)param_1 + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          pvVar2 = (void *)*puVar1;
          if (pvVar2 != (void *)0x0) {
            _free(pvVar2);
          }
          pvVar2 = *(void **)(*(int *)((int)param_1 + iVar3 * 4) + 0x10);
          if (pvVar2 != (void *)0x0) {
            _free(pvVar2);
          }
          _free(*(void **)((int)param_1 + iVar3 * 4));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2);
    }
    _free(param_1);
  }
  return;
}

