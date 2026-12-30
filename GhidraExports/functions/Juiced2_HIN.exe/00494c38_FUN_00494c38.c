// FUN_00494c38 at 00494c38

void __thiscall FUN_00494c38(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  FUN_0063f710((int)this + 8);
  local_8 = 0;
  iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) -
          *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) >> 2;
  if (0 < iVar2) {
    do {
      FUN_0049790e(&local_c);
      FUN_0042a213();
      if (local_c != 0) {
        FUN_0056f0d0();
        local_c = 0;
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar2);
  }
  uVar1 = FUN_00494d24();
  if (uVar1 < 0x28) {
    FUN_00494396((uint3)uVar1,param_1);
  }
  return;
}

