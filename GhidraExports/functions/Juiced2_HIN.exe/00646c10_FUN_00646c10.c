// FUN_00646c10 at 00646c10

void FUN_00646c10(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  uint *puVar3;
  int in_stack_ffffffb0;
  undefined4 local_40 [4];
  uint local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  uVar1 = param_2;
  uVar2 = param_2 - param_1;
  param_2 = CONCAT31(param_2._1_3_,(undefined1)param_3);
  if (0x7f < (int)(uVar2 & 0xffffffc0)) {
    local_1c = 0x646c42;
    FUN_006476a0(param_1,(byte *)&param_2);
  }
  if (uVar1 < in_EAX) {
    param_2 = ((in_EAX - uVar1) - 1 >> 6) + 1;
    puVar3 = (uint *)(uVar1 + 0x28);
    do {
      if ((*(uint *)(param_1 + 0x2c) <= puVar3[1]) &&
         ((puVar3[1] != *(uint *)(param_1 + 0x2c) || (*(uint *)(param_1 + 0x28) < *puVar3)))) {
        FUN_0042a38b(&stack0xffffffb0,puVar3 + -10);
        FUN_0040c924(local_40);
        local_30 = puVar3[-2];
        local_28 = *puVar3;
        local_24 = puVar3[1];
        local_20 = puVar3[2];
        local_1c = puVar3[3];
        FUN_006471f0(uVar1,param_3,in_stack_ffffffb0);
      }
      puVar3 = puVar3 + 0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  local_1c = 0x646cd1;
  FUN_006472d0(param_1,param_3);
  return;
}

