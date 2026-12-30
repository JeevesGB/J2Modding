// FUN_008b8bae at 008b8bae

undefined4 __thiscall FUN_008b8bae(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = (**(code **)(*param_1 + 0x20))(param_2,param_3);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x24))(param_2,param_3);
    uVar3 = *puVar2;
  }
  return uVar3;
}

