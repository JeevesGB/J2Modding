// FUN_0082f3d3 at 0082f3d3

void __thiscall FUN_0082f3d3(int *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  
  if ((uint)param_1[1] < param_2) {
    pvVar1 = operator_new(param_2 << 2);
    uVar2 = 0;
    if (param_1[2] != 0) {
      do {
        *(undefined4 *)((int)pvVar1 + uVar2 * 4) = *(undefined4 *)(*param_1 + uVar2 * 4);
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)param_1[2]);
    }
    _free((void *)*param_1);
    *param_1 = (int)pvVar1;
    param_1[1] = param_2;
  }
  return;
}

