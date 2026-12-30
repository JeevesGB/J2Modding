// FUN_00923bfd at 00923bfd

undefined4 __thiscall FUN_00923bfd(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x14c) + 0x10))(*(int **)(param_1 + 0x14c));
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = *puVar1;
    *param_3 = puVar1[1];
    uVar2 = 0;
  }
  return uVar2;
}

