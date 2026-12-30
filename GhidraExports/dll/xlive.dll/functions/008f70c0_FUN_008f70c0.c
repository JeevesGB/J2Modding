// FUN_008f70c0 at 008f70c0

void FUN_008f70c0(int param_1,int *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined2 *local_3c;
  int local_38;
  int local_34 [2];
  int local_2c;
  uint local_28;
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = FUN_008f6c69(param_3,&local_2c);
  local_40 = iVar3;
  if ((iVar3 != 0) &&
     (((param_1 == local_2c || ((local_2c == 2 && (iVar4 = FUN_008f7031(iVar3), iVar4 != 0)))) &&
      (5 < *(byte *)(iVar3 + 2))))) {
    iVar3 = FUN_008fdd2d();
    puVar1 = (undefined2 *)((*(ushort *)(param_2 + 1) - 0xc) + *param_2);
    local_3c = puVar1;
    local_2c = iVar3;
    if ((((uint)param_2[2] >> 0x13 & 0x3c) + 0x2c <= (uint)*(ushort *)(param_2 + 1)) &&
       (iVar5 = FUN_008fe25f(&local_28,local_50,&local_48,&local_4c,local_34,0,0), iVar4 = local_40,
       iVar5 != 0)) {
      local_44 = CONCAT22(*(undefined2 *)((int)param_2 + 6),*puVar1);
      local_38 = iVar3 + 0xc;
      local_14 = *(undefined4 *)(puVar1 + 1);
      uStack_10 = *(undefined4 *)(puVar1 + 3);
      uStack_c = puVar1[5];
      puVar1[1] = *(undefined2 *)((int)param_2 + 6);
      uVar8 = *(undefined4 *)(local_2c + 8);
      *(undefined4 *)(local_3c + 4) = 0;
      *(undefined4 *)(local_3c + 2) = uVar8;
      uVar6 = (local_4c - local_48) + 0xb + local_34[0] & 0xfffffffc;
      if (((uint)param_2[2] >> 0x13 & 0x3c) + uVar6 + 0x20 + local_28 <=
          (uint)*(ushort *)(param_2 + 1)) {
        uVar8 = 0x10;
        iVar3 = FUN_009a6791(local_40 + 0x88,0x10,local_38 + local_28,uVar6,local_38,local_28,0,0,
                             &local_14,10);
        if ((iVar3 != 0) && (local_28 != 0)) {
          sVar2 = *(short *)(iVar4 + 0xba);
          if (sVar2 == 0x10) {
            if ((local_28 & 0xf) != 0) goto LAB_008f7256;
          }
          else {
            if ((local_28 & 7) != 0) goto LAB_008f7256;
            uVar8 = 8;
          }
          puVar11 = local_24;
          uVar9 = uVar8;
          uVar10 = local_44;
          uVar7 = FUN_008f616e(uVar8,local_44,puVar11);
          FUN_008f5fcf(uVar7,uVar9,uVar10,puVar11);
          FUN_008f5b33(iVar4 + 0x98,sVar2,local_24,uVar8,local_38,local_28,0);
        }
      }
    }
  }
LAB_008f7256:
  FUN_0045228a();
  return;
}

