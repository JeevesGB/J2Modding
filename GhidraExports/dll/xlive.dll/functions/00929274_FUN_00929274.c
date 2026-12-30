// FUN_00929274 at 00929274

void __thiscall FUN_00929274(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00936e15(0x10);
  uVar2 = FUN_00927891(param_3);
  *puVar1 = uVar2;
  puVar1[1] = param_2;
  puVar1[2] = 1;
  puVar1[3] = *param_1;
  *param_1 = (int)puVar1;
  return;
}

