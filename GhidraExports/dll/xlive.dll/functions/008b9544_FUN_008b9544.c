// FUN_008b9544 at 008b9544

undefined8 __thiscall FUN_008b9544(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x2c))(param_2);
    uVar4 = *puVar2;
    uVar3 = puVar2[1];
  }
  return CONCAT44(uVar3,uVar4);
}

