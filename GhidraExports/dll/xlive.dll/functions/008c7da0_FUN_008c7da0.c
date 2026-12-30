// FUN_008c7da0 at 008c7da0

void __thiscall FUN_008c7da0(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  ushort uStack_56;
  undefined4 local_54 [2];
  undefined4 local_4c [2];
  char acStack_44 [24];
  short local_2c [18];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_2 + 0x1c) == 0) {
    uVar3 = **(uint **)(param_2 + 0x20);
    local_54[0] = 0;
    puVar5 = local_4c;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    uVar1 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8;
    uStack_56 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 << 0x18) >> 0x10);
    FUN_008c9175(local_54);
    uVar3 = 0;
    do {
      local_2c[uVar3] = (short)acStack_44[uVar3];
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x10);
    local_2c[uVar3] = 0;
    if (uVar1 == 1) {
      bVar2 = false;
      if (uStack_56 == 1) {
        *(undefined4 *)(param_1 + 8) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 8) = 0;
        if (uStack_56 == 2) {
          bVar2 = true;
        }
      }
      if (*(int *)(param_1 + 8) == 0) {
        if (bVar2) goto LAB_008c7e75;
        uVar6 = 0x15;
      }
      else {
        uVar6 = 0x14;
      }
    }
    else {
      if (uVar1 != 2) goto LAB_008c7e75;
      uVar6 = 0x11;
    }
    FUN_00508629(uVar6,local_54[0],1,local_2c,0,0);
  }
  else if (*(int *)(param_2 + 0x1c) == 1) {
    FUN_008c8463(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
  }
LAB_008c7e75:
  FUN_0045228a();
  return;
}

