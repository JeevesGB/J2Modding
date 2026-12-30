// FUN_00974b23 at 00974b23

int __fastcall FUN_00974b23(int param_1)

{
  u_short uVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  uVar3 = 0;
  local_8 = -0x7fffbffb;
  if (*(int *)(param_1 + 0x50) != 0) {
    do {
      iVar2 = FUN_00974019();
      if (iVar2 != 0) {
        return iVar2;
      }
      local_8 = FUN_0097498d();
      if (local_8 == 0) {
        return 0;
      }
      if ((local_8 != -0x7ffbfc8a) && (local_8 != -0x7ffbfdea)) {
        uVar1 = htons(*(u_short *)(param_1 + 0x2c));
        FUN_008ee109(2,uVar1);
        return local_8;
      }
      uVar1 = htons(*(u_short *)(param_1 + 0x2c));
      FUN_008ee109(2,uVar1);
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      FUN_00973f74();
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x50));
  }
  return local_8;
}

