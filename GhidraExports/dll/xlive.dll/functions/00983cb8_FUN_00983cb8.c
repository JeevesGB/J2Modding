// FUN_00983cb8 at 00983cb8

void __thiscall FUN_00983cb8(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_3;
  iVar2 = FUN_00983adf(&param_3,param_3);
  if (-1 < iVar2) {
    if (param_4 == (undefined4 *)0x0) {
      param_1 = param_1 + param_2 * 0x54;
      param_4 = (undefined4 *)(param_1 + 0x474);
      *(undefined4 **)(param_1 + 0x480) = param_4;
    }
    param_4[2] = 0;
    *param_4 = param_3;
    param_4[1] = uVar1;
  }
  return;
}

