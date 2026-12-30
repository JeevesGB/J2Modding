// FUN_004c547a at 004c547a

void FUN_004c547a(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_c;
  undefined4 local_8;
  
  uVar2 = (DAT_007a92fc - DAT_007a92f8) / 0xb8;
  local_8 = 0x3dcccccd;
  uVar1 = DAT_0078f290;
  if (uVar2 < 9) {
    if (uVar2 < 7) {
      uVar1 = local_8;
      if (3 < uVar2) {
        uVar1 = 0x3e0f5c29;
      }
    }
    else {
      uVar1 = 0x3e4ccccd;
    }
  }
  local_8 = uVar1;
  local_c = DAT_007a92f8;
  if (DAT_007a92f8 != DAT_007a92fc) {
    puVar5 = (undefined4 *)(DAT_007a92f8 + 0x90);
    do {
      iVar3 = FUN_004c6fea((uint)*(ushort *)(puVar5 + -0x23));
      if (iVar3 != 0) {
        puVar4 = (undefined4 *)FUN_0057bb10(local_8,1);
        puVar6 = puVar5;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      local_c = local_c + 0xb8;
      puVar5 = puVar5 + 0x2e;
    } while (local_c != DAT_007a92fc);
  }
  return;
}

