// FUN_008e2fd1 at 008e2fd1

void __fastcall FUN_008e2fd1(int param_1)

{
  byte *pbVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined *local_20;
  uint local_1c;
  undefined4 local_18;
  ushort local_14;
  ushort local_12;
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar4 = *(int *)(param_1 + 0x1f48);
  if (*(int *)(iVar4 + 0x14) != 0) {
    FUN_004d3ac5(&local_18,0x10);
    local_1c = 0;
    puVar18 = (ushort *)(iVar4 + 0x48);
    if (*(int *)(iVar4 + 0x14) != 0) {
      do {
        iVar5 = *(int *)(iVar4 + 0x10d0);
        pbVar1 = (byte *)(iVar4 + 0x10d4 + (uint)*puVar18 * 4);
        uVar2 = *(ushort *)(pbVar1 + 2);
        sVar3 = *(short *)pbVar1;
        if (((sVar3 == 0x981) || (sVar3 == 0x983)) || (local_20 = &DAT_0044ee78, sVar3 == 0x9c6)) {
          local_20 = &DAT_0044ee74;
        }
        uVar7 = (uint)*pbVar1;
        uVar8 = (uint)local_9;
        uVar9 = (uint)local_a;
        uVar10 = (uint)local_b;
        uVar11 = (uint)local_c;
        uVar12 = (uint)local_d;
        uVar13 = (uint)local_e;
        uVar14 = (uint)local_f;
        uVar20 = *(undefined4 *)(param_1 + 0x1f44);
        uVar19 = *(undefined4 *)(param_1 + 8000);
        uVar15 = (uint)local_10;
        uVar16 = (uint)local_12;
        uVar17 = (uint)local_14;
        uVar21 = local_18;
        uVar6 = FUN_0053c165(uVar19,uVar20);
        FUN_00547ca0(uVar2 + 0xc + iVar5,0x44,
                     "//%s.%02x/u:%016I64x/%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_%02x",
                     local_20,uVar6,uVar19,uVar20,uVar21,uVar17,uVar16,uVar15,uVar14,uVar13,uVar12,
                     uVar11,uVar10,uVar9,uVar8,uVar7);
        puVar18 = puVar18 + 0x84;
        local_1c = local_1c + 1;
      } while ((local_1c & 0xffff) < *(uint *)(iVar4 + 0x14));
    }
  }
  FUN_0045228a();
  return;
}

