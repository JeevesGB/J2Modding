// FUN_009890e1 at 009890e1

uint __thiscall FUN_009890e1(int param_1,undefined4 param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00987c47(&param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                                &LAB_009890d0,param_2);
  return -(uint)(*puVar1 != *(uint *)(param_1 + 8)) & *puVar1;
}

