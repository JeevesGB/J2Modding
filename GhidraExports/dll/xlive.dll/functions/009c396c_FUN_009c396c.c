// FUN_009c396c at 009c396c

undefined4 __thiscall FUN_009c396c(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  
  uVar1 = param_1[1];
  if (uVar1 == param_1[2]) {
    uVar4 = 1;
    if (((int)param_1[2] < 1) || ((uVar1 < 0x7fffffff && (uVar4 = uVar1 * 2, uVar4 < 0x3fffffff))))
    {
      pvVar3 = realloc((void *)*param_1,uVar4 << 2);
      if (pvVar3 != (void *)0x0) {
        param_1[2] = uVar4;
        *param_1 = pvVar3;
        goto LAB_009c39b5;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_009c39b5:
    FUN_0095eaa5(param_1[1],param_2);
    param_1[1] = param_1[1] + 1;
    uVar2 = 1;
  }
  return uVar2;
}

