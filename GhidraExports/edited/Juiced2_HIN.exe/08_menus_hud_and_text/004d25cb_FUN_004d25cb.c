// FUN_004d25cb at 004d25cb

void FUN_004d25cb(int param_1)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint local_14;
  int local_10;
  
  iVar4 = FUN_006748a0();
  local_14 = 0;
  if ((*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40)) / 0xec != 0) {
    local_10 = 0;
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x37c);
      iVar5 = *(int *)(iVar4 + 0x40) + local_10;
      if (iVar1 == 0) {
        bVar2 = *(byte *)(iVar5 + 200) & 1;
LAB_004d263f:
        if (bVar2 != 0) {
          fVar3 = (float)(int)local_14;
          if ((int)local_14 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          FUN_00554560(param_1,fVar3,"hand");
        }
      }
      else if (iVar1 == 1) {
        bVar2 = *(byte *)(iVar5 + 200) & 2;
        goto LAB_004d263f;
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + 0xec;
    } while (local_14 < (uint)((*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40)) / 0xec));
  }
  return;
}

