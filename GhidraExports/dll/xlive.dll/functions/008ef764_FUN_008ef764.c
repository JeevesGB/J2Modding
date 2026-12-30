// FUN_008ef764 at 008ef764

void __thiscall FUN_008ef764(int param_1,int param_2)

{
  byte *pbVar1;
  short *psVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  undefined4 **ppuVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 *local_a44 [4];
  uint local_a34;
  undefined1 *local_a30;
  uint local_a2c;
  undefined4 local_a28;
  undefined1 *local_a24;
  int *local_a20;
  int local_a1c;
  int local_a18;
  int local_a14;
  size_t local_a10;
  undefined4 local_a0c;
  int local_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined1 local_9fc [1024];
  undefined1 local_5fc [1524];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_a18 = param_2;
  local_a1c = param_1;
  FUN_008f0cf8();
  iVar7 = *(int *)(param_1 + 100);
  while ((iVar7 != 0 && (*(int *)(param_1 + 0x78) < *(int *)(param_1 + 0x7c)))) {
    local_a0c = 0;
    local_a08 = 0;
    uStack_a04 = 0;
    uStack_a00 = 0;
    local_a14 = 0;
    ppuVar8 = local_a44;
    for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
      *ppuVar8 = (undefined4 *)0x0;
      ppuVar8 = ppuVar8 + 1;
    }
    local_a24 = local_5fc;
    local_a44[0] = &local_a0c;
    local_a44[2] = &local_a28;
    local_a30 = local_9fc;
    local_a28 = 0x5ca;
    local_a44[1] = (undefined4 *)0x10;
    local_a44[3] = (undefined4 *)0x1;
    local_a34 = 0x400;
    local_a10 = 0;
    iVar7 = (**(code **)(param_2 + 0x1c))(*(undefined4 *)(param_2 + 0x10),local_a44,&local_a10,0,0);
    if ((iVar7 == -1) && (iVar7 = WSAGetLastError(), iVar7 != 0x2733)) {
      FUN_0044fc25();
    }
    if ((int)local_a10 < 1) break;
    if ((local_a2c & 0xb00) == 0) {
      piVar6 = (int *)(~-(uint)(local_a34 < 0xc) & (uint)local_a30);
      if (piVar6 != (int *)0x0) {
        while (piVar6[2] != 0x13) {
          if ((local_a30 + local_a34 <
               (undefined1 *)((*piVar6 + 3U & 0xfffffffc) + 0xc + (int)piVar6)) ||
             (piVar6 = (int *)((int)piVar6 + (*piVar6 + 3U & 0xfffffffc)), piVar6 == (int *)0x0))
          goto LAB_008ef8d7;
        }
        local_a14 = piVar6[3];
      }
LAB_008ef8d7:
      if (local_a14 == 0) goto LAB_008efaab;
      if (local_a08 != 0x1000000) {
        piVar6 = *(int **)(param_1 + 0x88);
        local_a20 = piVar6;
        uVar10 = FUN_008eed5d(piVar6);
        piVar9 = piVar6 + 1;
        *(undefined4 *)((ulonglong)uVar10 >> 0x20) = (int)uVar10;
        memset(piVar9,0,0x2a);
        *(undefined4 *)((int)piVar6 + 10) = 0;
        *(undefined2 *)((int)piVar6 + 0xe) = 0;
        pbVar1 = (byte *)((int)piVar6 + 0x12);
        if ((local_a2c & 0x400) == 0) {
          *piVar9 = *(int *)(param_1 + 8);
          *(undefined2 *)(piVar6 + 2) = *(undefined2 *)(param_1 + 0xc);
          FUN_0044fc25();
          param_1 = local_a1c;
        }
        else {
          *piVar9 = -1;
          *(undefined2 *)(piVar6 + 2) = 0xffff;
          FUN_0044fc25();
        }
        piVar9 = local_a20;
        *(undefined2 *)(local_a20 + 4) = 8;
        *pbVar1 = 0x45;
        *(undefined1 *)((int)piVar6 + 0x13) = 0;
        psVar2 = (short *)(param_1 + 300);
        *(short *)(piVar6 + 5) =
             (short)CONCAT31((int3)(local_a10 + 0x1c),(char)(local_a10 + 0x1c >> 8));
        *psVar2 = *psVar2 + 1;
        if (*psVar2 == 0) {
          *psVar2 = 1;
        }
        sVar4 = *psVar2;
        bVar3 = *(byte *)(param_1 + 0x12d);
        *(undefined2 *)(piVar6 + 6) = 0;
        *(ushort *)((int)piVar6 + 0x16) = (ushort)bVar3 | sVar4 << 8;
        *(undefined1 *)((int)piVar6 + 0x1a) = 0x40;
        *(undefined1 *)((int)piVar6 + 0x1b) = 0x11;
        *(int *)((int)piVar6 + 0x1e) = local_a08;
        *(int *)((int)piVar6 + 0x22) = local_a14;
        *(undefined2 *)(piVar6 + 7) = 0;
        uVar5 = FUN_00906d71(0,pbVar1,(*pbVar1 & 0xf) << 2);
        *(ushort *)(piVar6 + 7) = ~uVar5;
        *(undefined2 *)((int)piVar6 + 0x26) = local_a0c._2_2_;
        *(ushort *)(piVar6 + 10) =
             *(short *)(local_a18 + 0x18) << 8 | (ushort)*(byte *)(local_a18 + 0x19);
        *(undefined2 *)(piVar6 + 0xb) = 0;
        *(short *)((int)piVar6 + 0x2a) =
             (short)CONCAT31((int3)(local_a10 + 8),(char)(local_a10 + 8 >> 8));
        memcpy((void *)((int)piVar9 + 0x2e),local_5fc,local_a10);
        *piVar9 = local_a10 + 0x2a;
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
        FUN_0044fc25();
        FUN_00452299(local_a10);
        FUN_00452299(local_a10);
        FUN_00452299(local_a10);
        FUN_0044fc25();
        goto LAB_008efaab;
      }
    }
    else {
LAB_008efaab:
      FUN_0044fc25();
    }
    iVar7 = *(int *)(param_1 + 100);
    param_2 = local_a18;
  }
  FUN_008f13cf(param_1 + 0x34,0,0);
  FUN_008f0d04();
  FUN_0045228a();
  return;
}

