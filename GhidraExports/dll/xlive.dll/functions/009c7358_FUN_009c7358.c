// FUN_009c7358 at 009c7358

undefined4 __thiscall FUN_009c7358(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined *puVar4;
  
  uVar1 = param_1[1];
  if (uVar1 == param_1[2]) {
    puVar4 = (undefined *)0x1;
    if (((int)param_1[2] < 1) ||
       ((uVar1 < 0x7fffffff && (puVar4 = (undefined *)(uVar1 * 2), puVar4 < &DAT_00820820)))) {
      pvVar3 = realloc((void *)*param_1,(int)puVar4 * 0x1f8);
      if (pvVar3 != (void *)0x0) {
        param_1[2] = puVar4;
        *param_1 = pvVar3;
        goto LAB_009c73a4;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_009c73a4:
    FUN_009c70ae(param_1[1],param_2);
    param_1[1] = param_1[1] + 1;
    uVar2 = 1;
  }
  return uVar2;
}

