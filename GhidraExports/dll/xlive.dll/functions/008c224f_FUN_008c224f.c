// FUN_008c224f at 008c224f

void FUN_008c224f(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte local_5;
  
  uVar1 = *(uint *)(DAT_00a7b3a0 + 0x260);
  iVar2 = 0;
  local_5 = 0;
  uVar3 = DAT_00a7b3a0;
  if (uVar1 != 0) {
    do {
      if (iVar2 < 0) {
        return;
      }
      if (uVar1 == 4) {
        uVar3 = CONCAT31((int3)(uVar3 >> 8),local_5);
      }
      else {
        uVar3 = (uint)(byte)((uVar1 == 0) - 2);
      }
      iVar2 = FUN_008c128a((&PTR_u_Scene_Pane0_00a6982c)[local_5],(uint)local_5,uVar3);
      local_5 = local_5 + 1;
      uVar3 = (uint)local_5;
    } while (uVar3 < uVar1);
  }
  return;
}

