// FUN_0094a5ee at 0094a5ee

uint __fastcall FUN_0094a5ee(uint param_1)

{
  uint uVar1;
  uint local_8;
  
  uVar1 = 1;
  if (*(int *)(param_1 + 8) != 0) {
    local_8 = param_1;
    (**(code **)(**(int **)(param_1 + 8) + 0x24))(*(int **)(param_1 + 8),&local_8);
    uVar1 = ~local_8 & 1;
  }
  return uVar1;
}

