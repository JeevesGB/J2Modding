// FUN_009b9a64 at 009b9a64

undefined4 __thiscall FUN_009b9a64(int *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  
  if ((uint)param_1[1] <= param_2) {
    uVar1 = (param_2 >> 2) + param_2;
    if (uVar1 < 0x10) {
      uVar1 = 0x10;
    }
    iVar2 = FUN_009b99ea(uVar1);
    if (iVar2 == 0) {
      return 0x8007000e;
    }
  }
  *param_3 = (uint)*(byte *)(*param_1 + param_2 * 4) << 0x18 | param_1[2] | param_2;
  return 0;
}

