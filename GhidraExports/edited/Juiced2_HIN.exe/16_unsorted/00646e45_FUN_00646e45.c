// FUN_00646e45 at 00646e45

void FUN_00646e45(undefined4 param_1,undefined4 *param_2,void *param_3,void *param_4)

{
  void *pvVar1;
  
  pvVar1 = param_3;
  if (1 < ((int)param_3 - (int)param_2) / 0xb0) {
    FUN_00647870((int)param_2);
  }
  for (; pvVar1 < param_4; pvVar1 = (void *)((int)pvVar1 + 0xb0)) {
    if (((uint)param_2[5] <= *(uint *)((int)pvVar1 + 0x14)) &&
       ((*(uint *)((int)pvVar1 + 0x14) != param_2[5] ||
        ((uint)param_2[4] < *(uint *)((int)pvVar1 + 0x10))))) {
      FUN_00644840();
      FUN_00647530(param_3,param_2);
    }
  }
  FUN_006475b0(param_2);
  return;
}

