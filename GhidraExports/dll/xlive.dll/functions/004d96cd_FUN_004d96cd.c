// FUN_004d96cd at 004d96cd

undefined4 __thiscall FUN_004d96cd(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  void *pvVar2;
  
  FUN_004d8d33();
  param_1[1] = param_2[1];
  *param_1 = *param_2;
  param_1[3] = param_2[3];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  if (param_2[3] != 0) {
    pvVar2 = (void *)FUN_00543191(-(uint)((int)((ulonglong)(uint)param_2[3] * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)(uint)param_2[3] * 4));
    param_1[2] = pvVar2;
    if ((void *)param_2[2] == (void *)0x0) {
      return 0x8007000e;
    }
    memcpy(pvVar2,(void *)param_2[2],param_2[3] << 2);
  }
  if (param_2[5] != 0) {
    lVar1 = (ulonglong)(uint)param_2[5] * 4;
    pvVar2 = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    param_1[4] = pvVar2;
    if (pvVar2 == (void *)0x0) {
      FUN_004d8d33();
      return 0x8007000e;
    }
    memcpy(pvVar2,(void *)param_2[4],param_2[5] << 2);
    return 0;
  }
  return 0;
}

