// FUN_009232ea at 009232ea

undefined4 __thiscall
FUN_009232ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  puVar1 = param_4;
  local_8 = 0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x54))(*(int **)(param_1 + 0x14c),1,&local_8,0);
    *puVar1 = local_8;
  }
  (**(code **)(**(int **)(param_1 + 0x14c) + 0x50))(*(int **)(param_1 + 0x14c),1,&param_3,0);
  return 0;
}

