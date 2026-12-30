// FUN_00988046 at 00988046

undefined4 __thiscall FUN_00988046(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == (undefined *)0x0) {
    uVar1 = 0;
  }
  else {
    if (&DAT_00fc0fc0 < param_2) {
      FUN_00988006();
    }
    pvVar2 = operator_new((int)param_2 * 0x104);
    *(void **)(param_1 + 4) = pvVar2;
    *(void **)(param_1 + 8) = pvVar2;
    *(void **)(param_1 + 0xc) = (void *)((int)param_2 * 0x104 + (int)pvVar2);
    uVar1 = 1;
  }
  return uVar1;
}

