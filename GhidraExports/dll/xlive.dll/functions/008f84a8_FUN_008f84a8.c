// FUN_008f84a8 at 008f84a8

void __thiscall FUN_008f84a8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  uint *puVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_2c = param_1;
  if (*(int *)(param_1 + 0x444) == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x444) + 8))
                      (*(int **)(param_1 + 0x444),*(undefined4 *)(param_3 + 200));
  }
  if (iVar9 != 0) {
    uVar5 = *(uint *)(iVar9 + 0xd8);
    if (uVar5 < 0xfffffffc) {
      uVar6 = *(undefined4 *)(iVar9 + 0xdc);
      local_30 = uVar5 + 4;
      if ((local_30 < 0xffffff84) && (uVar1 = uVar5 + 0x80, uVar1 < 0xfffffffc)) {
        local_24 = 0;
        if (uVar5 + 0x84 < 0x534) {
          local_24 = 0x534 - uVar1;
        }
        if (uVar1 <= -local_24 - 5U) {
          local_20 = 0x80003;
          if (*(short *)(param_3 + 0xba) == 0x10) {
            local_20 = 0x90003;
          }
          local_28 = (int *)FUN_008fe8f2(param_2,0x7154454e,local_20,local_24 + 4 + uVar1,0,0,0,0,0)
          ;
          if (local_28 != (int *)0x0) {
            iVar7 = *local_28;
            FUN_008f6915(local_28,*(undefined4 *)(param_3 + 0xbc),
                         *(undefined1 *)(param_2 * 0x80 + param_1 + 0x110),0x11);
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(param_1 + 0xb4);
            uVar4 = *(undefined2 *)(param_1 + 0x32a);
            *(undefined4 *)(iVar7 + 0x1c) = 0;
            *(undefined2 *)(iVar7 + 0x14) = uVar4;
            *(undefined2 *)(iVar7 + 0x16) = 0x20c;
            puVar2 = (undefined2 *)(iVar7 + 0x20);
            *puVar2 = 0x5802;
            iVar10 = 0x18;
            *(undefined2 *)(iVar7 + 0x22) = 0x18;
            *(undefined2 *)(iVar7 + 0x24) = 0;
            *(undefined2 *)(iVar7 + 0x26) = 0;
            if (*(int *)(param_1 + 0x44c) == param_3) {
              *(undefined2 *)(iVar7 + 0x26) = 1;
            }
            *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(param_3 + 4);
            *(undefined4 *)(iVar7 + 0x34) = uVar6;
            *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(param_3 + 0x48);
            *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(param_3 + 0x4c);
            *(undefined2 *)(iVar7 + 0x38) = 0x5880;
            *(undefined2 *)(iVar7 + 0x3a) = 100;
            puVar11 = (undefined4 *)(iVar9 + 0x60);
            puVar13 = (undefined4 *)(iVar7 + 0x3c);
            for (; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar13 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar12 = (undefined2 *)(iVar7 + 0x9c);
            FUN_009a66fe(iVar9 + 0xc0,0x10,puVar2,(int)puVar12 - (int)puVar2,0,0,0,0,local_1c,0x14);
            uVar5 = local_30;
            local_20 = local_30 - 4;
            iVar9 = (**(code **)**(undefined4 **)(local_2c + 0x444))
                              (*(undefined4 **)(local_2c + 0x444),*(undefined4 *)(param_3 + 200),
                               &local_34,local_1c,0x14,iVar7 + 0xa0,&local_20);
            if (iVar9 != 0) {
              puVar3 = (uint *)(param_3 + 0xe8);
              uVar1 = *puVar3;
              *(undefined4 *)(param_3 + 0xf0 + (uVar1 & 7) * 8) = local_34;
              *(uint *)(param_3 + 0xf4 + (uVar1 & 7) * 8) = local_30;
              *puVar3 = *puVar3 + 1;
              *puVar12 = 0x5882;
              uVar8 = (short)local_20 + 4;
              *(ushort *)(iVar7 + 0x9e) = uVar8;
              if (local_24 == 0) {
                *(ushort *)(local_28 + 1) = (short)local_28[1] + (uVar8 - (short)uVar5);
              }
              else {
                puVar12 = (undefined2 *)((int)puVar12 + (uint)uVar8);
                iVar9 = local_24 + (uVar5 - uVar8);
                puVar12[1] = (short)iVar9;
                *puVar12 = 0x5886;
                FUN_004f77d6(puVar12 + 2,iVar9 + -4);
              }
              FUN_008f798c(param_2,local_28,0);
            }
          }
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

