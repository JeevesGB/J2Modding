// FUN_004e4d63 at 004e4d63

int __thiscall FUN_004e4d63(int param_1,uint param_2,void *param_3)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = FUN_00543057(0x18000000,param_2 << 2,(undefined4 *)(param_1 + 8));
  if (-1 < local_8) {
    local_8 = FUN_00543057(0x18000000,param_2 << 2,param_1 + 0xc);
    if (-1 < local_8) {
      memcpy(*(void **)(param_1 + 8),param_3,param_2 << 2);
      uVar1 = 0;
      if (param_2 != 0) {
        do {
          *(uint *)(*(int *)(param_1 + 0xc) + uVar1 * 4) =
               *(uint *)((int)param_3 + uVar1 * 4) & 0x7dff;
          uVar1 = uVar1 + 1;
        } while (uVar1 < param_2);
      }
      *(uint *)(param_1 + 4) = param_2;
    }
  }
  return local_8;
}

