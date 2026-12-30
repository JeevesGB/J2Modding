// FUN_0099cfff at 0099cfff

undefined4 __thiscall FUN_0099cfff(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 8) = param_2;
  iVar1 = FUN_00543191(param_2);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  return uVar2;
}

