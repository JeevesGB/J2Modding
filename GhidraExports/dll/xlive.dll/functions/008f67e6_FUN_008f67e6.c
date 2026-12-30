// FUN_008f67e6 at 008f67e6

void __thiscall FUN_008f67e6(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 local_1f4 [76];
  ushort local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  int local_194 [2];
  int local_18c [76];
  undefined4 local_5c;
  undefined2 uStack_58;
  undefined2 local_56;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0) {
    iVar3 = FUN_008eea41(0xffffffff);
    if (*(int *)(param_1 + 0x3d4) == iVar3) goto LAB_008f6906;
  }
  memset(local_1f4,0,0x1ec);
  uVar2 = *(uint *)(param_1 + 0x3d8);
  local_5c = *(undefined4 *)(param_1 + 0x374);
  local_56 = CONCAT11((char)*(undefined2 *)(param_1 + 0x37a),
                      (char)((ushort)*(undefined2 *)(param_1 + 0x37a) >> 8));
  uStack_58 = *(undefined2 *)(param_1 + 0x378);
  if ((uVar2 & 8) != 0) {
    local_1a8 = local_1a8 | 8;
    piVar5 = local_194;
    uVar6 = 0;
    piVar4 = (int *)(param_1 + 0x354);
    do {
      if (*piVar4 != 0) {
        *piVar5 = *piVar4;
        piVar5 = piVar5 + 1;
        if (local_18c <= piVar5) break;
      }
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar6 < 4);
  }
  if ((uVar2 & 4) == 0) {
    piVar5 = (int *)(param_1 + 0x396);
    piVar4 = local_18c;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  else {
    local_1a0 = *(undefined4 *)(param_1 + 0x34c);
    local_1a8 = local_1a8 | 4;
    local_19c = *(undefined4 *)(param_1 + 0x350);
    local_198 = *(undefined4 *)(param_1 + 0x364);
  }
  uVar1 = *(ushort *)(param_1 + 0x328);
  FUN_009026aa(local_1f4);
  FUN_00902a5d(local_1f4,0);
  if ((uVar1 >> 3 & 1) != 0) {
    *(ushort *)(param_1 + 0x328) = *(ushort *)(param_1 + 0x328) | 8;
  }
LAB_008f6906:
  FUN_0045228a();
  return;
}

