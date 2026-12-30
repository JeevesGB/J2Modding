// FUN_009a6406 at 009a6406

void FUN_009a6406(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  size_t sVar6;
  uint local_8;
  
  puVar1 = param_1;
  uVar3 = *param_1 & 0x3f;
  *param_1 = *param_1 + param_3;
  if ((uVar3 != 0) && (0x3f < uVar3 + param_3)) {
    memcpy((void *)(uVar3 + 0x18 + (int)param_1),param_2,0x40 - uVar3);
    param_2 = (uint *)((int)param_2 + (0x40 - uVar3));
    param_3 = (uVar3 + param_3) - 0x40;
    FUN_009a83ec(param_1 + 1,param_1 + 6);
    param_1 = (uint *)0x0;
    uVar3 = (uint)param_1;
  }
  param_1 = (uint *)uVar3;
  sVar6 = param_3;
  if (((uint)param_2 & 3) == 0) {
    if (0x3f < param_3) {
      param_3 = param_3 >> 6;
      do {
        FUN_009a83ec(puVar1 + 1,param_2);
        param_2 = param_2 + 0x10;
        sVar6 = sVar6 - 0x40;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
  }
  else if (0x3f < param_3) {
    local_8 = param_3 >> 6;
    do {
      puVar4 = param_2;
      puVar5 = puVar1 + 6;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_009a83ec(puVar1 + 1,puVar1 + 6);
      param_2 = param_2 + 0x10;
      sVar6 = param_3 - 0x40;
      local_8 = local_8 - 1;
      param_3 = sVar6;
    } while (local_8 != 0);
  }
  if (sVar6 != 0) {
    memcpy((void *)((int)param_1 + 0x18U + (int)puVar1),param_2,sVar6);
  }
  return;
}

