// FUN_0090868c at 0090868c

void FUN_0090868c(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint local_8;
  
  puVar1 = param_1;
  uVar3 = *param_1 + param_3 * 8;
  local_8 = *param_1 >> 3 & 0x3f;
  *param_1 = uVar3;
  if (uVar3 < param_3 * 8) {
    param_1[1] = param_1[1] + 1;
  }
  param_1[1] = param_1[1] + (param_3 >> 0x1d);
  uVar3 = param_3;
  if ((local_8 != 0) && (0x3f < local_8 + param_3)) {
    memcpy((void *)(local_8 + 0x18 + (int)param_1),param_2,0x40 - local_8);
    param_2 = (uint *)((int)param_2 + (0x40 - local_8));
    uVar3 = (local_8 + param_3) - 0x40;
    FUN_0090ae35(param_1 + 2,param_1 + 6);
    local_8 = 0;
  }
  if (((uint)param_2 & 3) == 0) {
    if (0x3f < uVar3) {
      param_1 = (uint *)(uVar3 >> 6);
      do {
        FUN_0090ae35(puVar1 + 2,param_2);
        param_2 = param_2 + 0x10;
        uVar3 = uVar3 - 0x40;
        param_1 = (uint *)((int)param_1 - 1);
      } while (param_1 != (uint *)0x0);
    }
  }
  else if (0x3f < uVar3) {
    param_3 = uVar3 >> 6;
    do {
      puVar4 = param_2;
      puVar5 = param_1 + 6;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_0090ae35(param_1 + 2,param_1 + 6);
      param_2 = param_2 + 0x10;
      uVar3 = uVar3 - 0x40;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  if (uVar3 != 0) {
    memcpy((void *)(local_8 + 0x18 + (int)puVar1),param_2,uVar3);
  }
  return;
}

