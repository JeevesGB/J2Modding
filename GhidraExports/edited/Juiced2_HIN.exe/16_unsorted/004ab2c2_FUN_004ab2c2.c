// FUN_004ab2c2 at 004ab2c2

/* WARNING: Removing unreachable block (ram,0x004ab3be) */

void FUN_004ab2c2(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int local_34;
  int local_1c [4];
  int local_c;
  
  iVar2 = *(int *)(DAT_007a08e8 + 0x39c);
  iVar3 = FUN_00555d30();
  fVar1 = *(float *)(iVar3 + 0x10c);
  FUN_004c0b34();
  FUN_0040c8e8(0);
  local_34 = 0;
  if (0 < (int)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) & 0xfffffffcU)) {
    do {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x10) + local_34 * 4);
      if ((*(int *)(iVar3 + 0x20) == (int)fVar1) && (*(int *)(iVar3 + 0x1c) == param_2)) {
        local_1c[1] = 0;
        local_1c[0] = 0;
        local_1c[2] = 0;
        FUN_0040c8e8(0);
        FUN_0040c974(*(char **)(*(int *)(*(int *)(iVar2 + 0x10) + local_34 * 4) + 0x18));
        FUN_0040c974(*(char **)(*(int *)(*(int *)(iVar2 + 0x10) + local_34 * 4) + 4));
        local_c = local_34;
        FUN_004c0ae7((int)local_1c);
        if (local_1c[0] != 0) {
          FUN_0056e3b0(local_1c[0]);
        }
      }
      local_34 = local_34 + 1;
    } while (local_34 < *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2);
  }
  return;
}

