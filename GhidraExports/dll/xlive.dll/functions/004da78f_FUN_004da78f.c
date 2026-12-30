// FUN_004da78f at 004da78f

undefined4 __fastcall FUN_004da78f(int param_1)

{
  longlong lVar1;
  void *pvVar2;
  
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x14) * 4;
  pvVar2 = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  *(void **)(param_1 + 0x24) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    memset(pvVar2,0,*(int *)(param_1 + 0x14) << 2);
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x14) * 4;
    pvVar2 = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(void **)(param_1 + 0x28) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      memset(pvVar2,0,*(int *)(param_1 + 0x14) << 2);
      return 0;
    }
    FUN_004da764();
  }
  return 0x8007000e;
}

