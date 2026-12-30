// FUN_0096af9b at 0096af9b

uint * __thiscall FUN_0096af9b(int *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar1 = (uint *)param_1[2];
  puVar2 = puVar1;
  if (puVar1 != (uint *)0x0) {
    if (param_2 < 0xfffffff) {
      puVar2 = puVar1 + 2 + param_2 * 4;
      if ((((puVar2 < puVar1) || (puVar2 < (uint *)0x8)) || (puVar2 < (uint *)(param_2 * 0x10))) ||
         ((uint *)param_1[1] < puVar2)) {
        puVar2 = (uint *)0x0;
      }
      else {
        puVar2 = (uint *)(*param_1 + (int)puVar1);
        param_1[2] = (int)((uint *)(param_2 * 0x10) + 2) + (int)puVar1;
        uVar3 = 0;
        *puVar2 = param_2;
        puVar2[1] = 0x10;
        if (param_2 != 0) {
          do {
            FUN_00969dd6(puVar2[1] * uVar3 + 8 + (int)puVar2);
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_2);
        }
      }
    }
    else {
      puVar2 = (uint *)0x0;
    }
  }
  return puVar2;
}

