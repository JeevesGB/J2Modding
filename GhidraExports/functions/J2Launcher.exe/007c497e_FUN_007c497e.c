// FUN_007c497e at 007c497e

uint __thiscall FUN_007c497e(int param_1,int param_2,char *param_3,int param_4)

{
  uint uVar1;
  size_t sVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  param_1 = param_1 + param_4 * 0x14;
  uVar1 = FUN_007f6428();
  if (param_2 < (int)uVar1) {
    _free(*(void **)(*(int *)(param_1 + 8) + param_2 * 4));
    sVar2 = _strlen(param_3);
    pvVar3 = operator_new(sVar2 + 1);
    FUN_005d8620(pvVar3,param_3);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4);
    *puVar4 = pvVar3;
    uVar1 = CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

