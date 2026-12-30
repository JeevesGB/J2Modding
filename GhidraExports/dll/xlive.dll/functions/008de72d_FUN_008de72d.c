// FUN_008de72d at 008de72d

void __thiscall FUN_008de72d(int param_1,ushort param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint local_b8;
  ushort local_b4;
  int local_b2;
  int local_ae;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 < 4) {
    local_b4 = param_2;
    local_b2 = param_3;
    local_ae = param_4;
    iVar2 = FUN_008dd8fd(&local_b4,&local_b8);
    uVar1 = local_b8;
    if (-1 < iVar2) {
      uVar3 = ~-(uint)(local_b8 < 4) & local_b8 - 3;
      local_b8 = local_b8 + 3;
      if (*(uint *)(param_1 + 0x14) <= local_b8) {
        local_b8 = *(uint *)(param_1 + 0x14) - 1;
      }
      if (uVar3 <= local_b8) {
        do {
          puVar4 = (ushort *)FUN_008dbd32(uVar3);
          if (((*(int *)(puVar4 + 1) == param_3) && (*(int *)(puVar4 + 3) == param_4)) &&
             (*puVar4 == param_2)) goto LAB_008de7fa;
          uVar3 = uVar3 + 1;
        } while (uVar3 <= local_b8);
      }
      FUN_008dbd32(uVar1);
    }
  }
LAB_008de7fa:
  FUN_0045228a();
  return;
}

