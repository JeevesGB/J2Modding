// FUN_00987ede at 00987ede

uint __thiscall FUN_00987ede(int param_1,undefined4 param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00987c47(&param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                                &LAB_00987dd0,param_2);
  return -(uint)(*puVar1 != *(uint *)(param_1 + 8)) & *puVar1;
}

