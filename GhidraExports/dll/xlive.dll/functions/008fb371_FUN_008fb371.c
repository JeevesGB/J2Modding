// FUN_008fb371 at 008fb371

void __thiscall
FUN_008fb371(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            int param_6)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  byte *pbVar4;
  short *psVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  bool bVar9;
  undefined2 uVar10;
  int local_28;
  undefined4 local_24;
  uint local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = param_5;
  if (0x23 < *(ushort *)(param_5 + 2)) {
    local_24 = 0;
    pbVar4 = (byte *)FUN_008f6c69(*(undefined4 *)(param_5 + 8),&local_24);
    uVar1 = local_20;
    if (((pbVar4 != (byte *)0x0) && ((*pbVar4 & 0x20) != 0)) && (pbVar4[2] == 3)) {
      iVar6 = 2;
      bVar9 = true;
      pbVar7 = pbVar4 + 0x48;
      piVar8 = (int *)(param_5 + 0x10);
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar9 = *(int *)pbVar7 == *piVar8;
        pbVar7 = pbVar7 + 4;
        piVar8 = piVar8 + 1;
      } while (bVar9);
      if (((bVar9) && ((*(uint *)(local_20 + 0xc) & 0xffffff00) != 0)) &&
         (((char)*(uint *)(local_20 + 0xc) == '\0' &&
          ((psVar5 = (short *)FUN_008fe8c6(local_20,param_6,0x5883), psVar5 != (short *)0x0 &&
           (local_20 = (uint)(ushort)psVar5[1], (local_20 - uVar1) + (int)psVar5 == param_6)))))) {
        piVar8 = *(int **)(param_1 + 0x444);
        if (piVar8 == (int *)0x0) {
          local_28 = 0;
        }
        else {
          local_28 = (**(code **)(*piVar8 + 8))(piVar8,*(undefined4 *)(pbVar4 + 200));
        }
        uVar2 = local_20;
        if ((*psVar5 == 0x5883) && (local_28 != 0)) {
          local_20 = *(uint *)(pbVar4 + 0xe8);
          if (7 < local_20) {
            local_20 = 8;
          }
          iVar6 = (**(code **)(**(int **)(param_1 + 0x444) + 4))
                            (*(int **)(param_1 + 0x444),*(undefined4 *)(pbVar4 + 200),pbVar4 + 0xf0,
                             local_20,local_1c,0x14,psVar5 + 2,uVar2 - 4);
          if (iVar6 != 0) {
            local_20 = local_28 + 0xc0;
            iVar6 = FUN_009a6791(local_20,0x10,uVar1,(int)psVar5 - uVar1,0,0,0,0,local_1c,0x14);
            if (iVar6 != 0) {
              if ((*(ushort *)(uVar1 + 6) & 1) == 0) {
                if ((*(ushort *)(uVar1 + 6) & 2) == 0) goto LAB_008fb58f;
                uVar3 = 0x18;
                uVar10 = 0x18;
              }
              else {
                uVar3 = 8;
                uVar10 = 8;
              }
              *(undefined2 *)(pbVar4 + 0xb8) = uVar3;
              *(undefined2 *)(pbVar4 + 0xba) = uVar10;
              *(undefined4 *)(pbVar4 + 0x50) = *(undefined4 *)(uVar1 + 0x18);
              *(undefined4 *)(pbVar4 + 0x54) = *(undefined4 *)(uVar1 + 0x1c);
              FUN_008f6d03(pbVar4,*(int *)(pbVar4 + 0x134) + 8,0x10,local_20,0x10,1);
              *(undefined4 *)(pbVar4 + 8) = *(undefined4 *)(uVar1 + 0xc);
              *(uint *)(pbVar4 + 0x24) = (uint)*(ushort *)(uVar1 + 0x22) * 5;
              *(uint *)(pbVar4 + 0x28) = (uint)*(ushort *)(uVar1 + 0x20) * 5;
              pbVar4[0xcc] = 0;
              pbVar4[0xcd] = 0;
              pbVar4[0xce] = 0;
              pbVar4[0xcf] = 0;
              pbVar4[0xd0] = 0;
              pbVar4[0xd1] = 0;
              pbVar4[0xd2] = 0;
              pbVar4[0xd3] = 0;
              pbVar4[0xd4] = 0;
              pbVar4[0xd5] = 0;
              pbVar4[0xd6] = 0;
              pbVar4[0xd7] = 0;
              pbVar4[0xd8] = 0;
              pbVar4[0xd9] = 0;
              pbVar4[0xda] = 0;
              pbVar4[0xdb] = 0;
              pbVar4[0xdc] = 0;
              pbVar4[0xdd] = 0;
              pbVar4[0xde] = 0;
              pbVar4[0xdf] = 0;
              pbVar4[0xe0] = 0;
              pbVar4[0xe1] = 0;
              pbVar4[0xe2] = 0;
              pbVar4[0xe3] = 0;
              pbVar4[0xe4] = 0;
              pbVar4[0xe5] = 0;
              FUN_008fe5bc(pbVar4 + 0x34,0xffffffff);
              FUN_008faf0a(local_24,pbVar4,1,0);
              FUN_008f61d9(local_24,param_2);
            }
          }
        }
      }
    }
  }
LAB_008fb58f:
  FUN_0045228a();
  return;
}

