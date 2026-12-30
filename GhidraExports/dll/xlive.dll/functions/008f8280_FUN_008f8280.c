// FUN_008f8280 at 008f8280

void __thiscall FUN_008f8280(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = param_1;
  if (*(int *)(param_1 + 0x444) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (**(code **)(**(int **)(param_1 + 0x444) + 8))
                      (*(int **)(param_1 + 0x444),*(undefined4 *)(param_3 + 200));
  }
  if (iVar8 != 0) {
    iVar3 = *(int *)(iVar8 + 0xd8);
    uVar4 = *(undefined4 *)(iVar8 + 0xdc);
    local_2c = iVar3 + 4;
    uVar11 = -(uint)(iVar3 + 0x28U < 0x534) & 0x534U - (iVar3 + 0x24);
    uVar12 = 0x80003;
    if (*(short *)(param_3 + 0xba) == 0x10) {
      uVar12 = 0x90003;
    }
    local_20 = param_2 * 0x80 + param_1;
    local_28 = (int *)FUN_008fe8f2(param_2,0x7154454e,uVar12,iVar3 + 0x28 + uVar11,0,0,0,0,0);
    if (local_28 != (int *)0x0) {
      iVar3 = *local_28;
      puVar1 = (undefined2 *)(iVar3 + 0x20);
      FUN_008f6915(local_28,*(undefined4 *)(param_3 + 0xbc),*(undefined1 *)(local_20 + 0x110),0x11);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(local_24 + 0xb4);
      *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(local_24 + 0x32a);
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined2 *)(iVar3 + 0x16) = 0x20c;
      *puVar1 = 0x5808;
      *(undefined2 *)(iVar3 + 0x22) = 0x20;
      *(undefined2 *)(iVar3 + 0x24) = 0;
      *(undefined2 *)(iVar3 + 0x26) = 0;
      puVar5 = *(undefined4 **)(param_3 + 0x134);
      *(undefined4 *)(iVar3 + 0x28) = *puVar5;
      *(undefined4 *)(iVar3 + 0x2c) = puVar5[1];
      *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(iVar3 + 0x3c) = uVar4;
      *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(param_3 + 0x48);
      *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(param_3 + 0x4c);
      puVar10 = (undefined2 *)(iVar3 + 0x40);
      FUN_009a66fe(iVar8 + 0xc0,0x10,puVar1,(int)puVar10 - (int)puVar1,0,0,0,0,local_1c,0x14);
      iVar8 = local_2c;
      local_20 = local_2c + -4;
      iVar9 = (**(code **)**(undefined4 **)(local_24 + 0x444))
                        (*(undefined4 **)(local_24 + 0x444),*(undefined4 *)(param_3 + 200),&local_30
                         ,local_1c,0x14,iVar3 + 0x44,&local_20);
      if (iVar9 != 0) {
        puVar2 = (uint *)(param_3 + 0xe8);
        uVar6 = *puVar2;
        *(undefined4 *)(param_3 + 0xf0 + (uVar6 & 7) * 8) = local_30;
        *(int *)(param_3 + 0xf4 + (uVar6 & 7) * 8) = local_2c;
        *puVar2 = *puVar2 + 1;
        *puVar10 = 0x5882;
        uVar7 = (short)local_20 + 4;
        *(ushort *)(iVar3 + 0x42) = uVar7;
        if (uVar11 == 0) {
          *(ushort *)(local_28 + 1) = (short)local_28[1] + (uVar7 - (short)iVar8);
        }
        else {
          puVar10 = (undefined2 *)((uint)uVar7 + (int)puVar10);
          iVar8 = uVar11 + (iVar8 - (uint)uVar7);
          puVar10[1] = (short)iVar8;
          *puVar10 = 0x5886;
          FUN_004f77d6(puVar10 + 2,iVar8 + -4);
        }
        FUN_008f798c(param_2,local_28,0);
      }
    }
  }
  FUN_0045228a();
  return;
}

