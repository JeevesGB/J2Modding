// FUN_0091a40e at 0091a40e

void FUN_0091a40e(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  float local_c;
  uint local_8;
  
  iVar2 = param_2;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  local_28 = (uint)*(ushort *)(puVar1 + 8);
  local_24 = (uint)*(ushort *)((int)puVar1 + 0x22);
  local_20 = *(ushort *)(puVar1 + 9) + local_28;
  local_1c = *(ushort *)((int)puVar1 + 0x26) + local_24;
  iVar5 = (**(code **)(*param_1 + 0xf4))(*(undefined4 *)*puVar1,&local_18,&local_28);
  if (-1 < iVar5) {
    iVar5 = *(int *)(param_2 + 0x18);
    uVar4 = 0;
    if (*(short *)(iVar5 + 0x26) != 0) {
      do {
        memset((void *)((uint)uVar4 * local_18 + local_14),0,(uint)*(ushort *)(iVar5 + 0x24) << 2);
        iVar5 = *(int *)(param_2 + 0x18);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar5 + 0x26));
    }
    FUN_00918a19(*(undefined4 *)(param_2 + 0xc));
    sVar3 = FUN_0055efc2();
    local_c = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 0xc);
    uVar4 = sVar3 + 2;
    local_10 = (uint)uVar4;
    FUN_00918a19(local_c);
    sVar3 = FUN_0055efc2();
    if (uVar4 < (ushort)(sVar3 + uVar4)) {
      param_2 = 0;
      local_10 = (ushort)(sVar3 + uVar4) - local_10 & 0xffff;
      iVar5 = *(ushort *)(*(int *)(iVar2 + 0x18) + 0x24) - 3;
      do {
        iVar6 = FUN_0055efc2();
        uVar7 = 3;
        local_8 = 3;
        if (3 < iVar5) {
          do {
            local_8 = local_8 + 1;
            *(uint *)((param_2 + (uint)uVar4) * local_18 + local_14 + uVar7 * 4) =
                 iVar6 << 0x18 | 0xffffff;
            iVar5 = *(ushort *)(*(int *)(iVar2 + 0x18) + 0x24) - 3;
            uVar7 = local_8 & 0xffff;
          } while ((int)uVar7 < iVar5);
        }
        param_2 = param_2 + 1;
        local_10 = local_10 - 1;
      } while (local_10 != 0);
      local_10 = 0;
    }
    (**(code **)(*param_1 + 0xf8))(*(undefined4 *)**(undefined4 **)(iVar2 + 0x18));
  }
  return;
}

