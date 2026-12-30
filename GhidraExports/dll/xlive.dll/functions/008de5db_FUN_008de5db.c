// FUN_008de5db at 008de5db

void __thiscall FUN_008de5db(int param_1,ushort param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint local_b0;
  ushort local_ac;
  int local_aa;
  int local_a6;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 < 4) {
    local_ac = param_2;
    local_aa = param_3;
    local_a6 = param_4;
    iVar2 = FUN_008dd8cc(&local_ac,&local_b0);
    uVar1 = local_b0;
    if (-1 < iVar2) {
      uVar3 = ~-(uint)(local_b0 < 4) & local_b0 - 3;
      local_b0 = local_b0 + 3;
      if (*(uint *)(param_1 + 0x14) <= local_b0) {
        local_b0 = *(uint *)(param_1 + 0x14) - 1;
      }
      if (uVar3 <= local_b0) {
        do {
          puVar4 = (ushort *)FUN_008dbd15(uVar3);
          if (((*(int *)(puVar4 + 1) == param_3) && (*(int *)(puVar4 + 3) == param_4)) &&
             (*puVar4 == param_2)) goto LAB_008de6a8;
          uVar3 = uVar3 + 1;
        } while (uVar3 <= local_b0);
      }
      FUN_008dbd15(uVar1);
    }
  }
LAB_008de6a8:
  FUN_0045228a();
  return;
}

