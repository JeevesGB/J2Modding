// FUN_00652d10 at 00652d10

void __thiscall FUN_00652d10(void *this,undefined4 *param_1,void *param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_2c;
  uint local_28;
  uint *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_2c = param_1[3];
  local_28 = param_1[4];
  local_24 = (uint *)param_1[5];
  local_1c = param_1[7];
  local_18 = param_1[8];
  local_14 = param_1[9];
  iVar2 = FUN_00670820(param_2,param_3);
  if (iVar2 == 0) {
    pbVar3 = (byte *)param_1[1];
    if ((*pbVar3 & 3) == 0) {
      pbVar3 = pbVar3 + 4;
    }
    else {
      pbVar3 = pbVar3 + 0x10;
    }
    iVar2 = *(int *)pbVar3;
    uVar6 = 0;
    if (*(int *)(pbVar3 + 4) - iVar2 >> 2 != 0) {
      do {
        iVar2 = *(int *)(iVar2 + uVar6 * 4);
        iVar4 = iVar2 * 0x30;
        if (*(int *)(iVar4 + 0x2c + *(int *)((int)this + 0x3c)) == 0) {
          *(undefined4 *)(iVar4 + 0x2c + *(int *)((int)this + 0x3c)) = 1;
          iVar4 = *(int *)((int)this + 0x58);
          if (*(int *)((int)this + 0x54) == *(int *)((int)this + 0x50) + iVar4 * 4) {
            uVar5 = ((uint)(iVar4 * 3) >> 1) + 1;
            if (iVar4 == 0) {
              uVar5 = 1;
            }
            FUN_005ceab0(uVar5);
          }
          piVar1 = *(int **)((int)this + 0x54);
          *(int **)((int)this + 0x54) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar2;
          }
        }
        iVar2 = *(int *)pbVar3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(pbVar3 + 4) - iVar2 >> 2));
    }
    local_24 = (uint *)param_1[1];
    if ((*local_24 & 3) != 0) {
      local_20 = param_1[3];
      local_28 = local_24[1];
      local_2c = *param_1;
      local_1c = param_1[4];
      local_18 = param_1[5];
      local_10 = param_1[7];
      local_c = param_1[8];
      local_8 = param_1[9];
      uVar6 = *local_24 & 3;
      if (uVar6 == 1) {
        local_10 = local_24[3];
      }
      else if (uVar6 == 2) {
        local_c = local_24[3];
      }
      else if (uVar6 == 3) {
        local_8 = local_24[3];
      }
      FUN_00652d10(this,&local_2c,param_2,param_3);
      local_24 = (uint *)param_1[1];
      local_28 = local_24[2];
      local_20 = param_1[3];
      local_2c = *param_1;
      local_1c = param_1[4];
      local_18 = param_1[5];
      local_10 = param_1[7];
      local_c = param_1[8];
      local_8 = param_1[9];
      uVar6 = *local_24 & 3;
      if (uVar6 == 1) {
        local_20 = local_24[3];
      }
      else if (uVar6 == 2) {
        local_1c = local_24[3];
      }
      else if (uVar6 == 3) {
        local_18 = local_24[3];
      }
      FUN_00652d10(this,&local_2c,param_2,param_3);
    }
  }
  return;
}

