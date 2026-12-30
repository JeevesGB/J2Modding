// FUN_006770b0 at 006770b0

void FUN_006770b0(int param_1,int param_2,uint param_3)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *local_c;
  void *local_8;
  
  if (0x2f < param_3) {
    param_3 = 0x2f;
  }
  iVar3 = 0;
  local_c = (void *)0x0;
  local_8 = (void *)0x0;
  FUN_00676be0();
  if (0 < (int)param_3) {
    do {
      FUN_00697e40((int *)&local_c,*(float *)(param_2 + 4 + iVar3 * 8),0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_3);
  }
  pvVar1 = local_c;
  _memcpy(*(void **)(param_1 + 0x60),local_c,*(int *)(param_1 + 0x68) * 0xc);
  pvVar2 = local_8;
  _memcpy(*(void **)(param_1 + 100),local_8,*(int *)(param_1 + 0x68) * 0xc);
  if (pvVar1 != (void *)0x0) {
    FUN_0056e3b0((int)pvVar1);
  }
  if (pvVar2 != (void *)0x0) {
    FUN_0056e3b0((int)pvVar2);
  }
  return;
}

