// FUN_0093f8b5 at 0093f8b5

undefined4 __thiscall
FUN_0093f8b5(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = (**(code **)*param_1)(&local_8);
  if ((param_2 < *(uint *)(iVar1 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar1) < param_2)
     ) {
    uVar2 = 0x80300009;
  }
  else {
    uVar2 = FUN_0093e328(param_1,param_3,(param_2 - *(uint *)(iVar1 + 4)) * 0x34 + iVar1,param_1,
                         param_4);
  }
  return uVar2;
}

