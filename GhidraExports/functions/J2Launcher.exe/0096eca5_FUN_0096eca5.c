// FUN_0096eca5 at 0096eca5

undefined4 __thiscall FUN_0096eca5(int param_1,uint param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    if (0x1f07c1f < param_2) {
      FUN_0096ec65();
    }
    pvVar2 = operator_new(param_2 * 0x84);
    *(void **)(param_1 + 4) = pvVar2;
    *(void **)(param_1 + 8) = pvVar2;
    *(void **)(param_1 + 0xc) = (void *)(param_2 * 0x84 + (int)pvVar2);
    uVar1 = 1;
  }
  return uVar1;
}

