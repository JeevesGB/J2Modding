// FUN_005769e0 at 005769e0

undefined4 * FUN_005769e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  param_1 = (undefined4 *)0x0;
  *puVar1 = jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) =
       jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 8) + 4 + (int)puVar1) =
       jet::public_interface::IUpdatable::vftable;
  *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x14;
  *(int *)(*(int *)(puVar1[1] + 8) + (int)puVar1) = *(int *)(puVar1[1] + 8) + -0x20;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[4] = param_2;
  FUN_00694c90((int *)&param_1);
  FUN_005768f0();
  FUN_005767c0();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f130();
  }
  return puVar1;
}

