// FUN_0047f65e at 0047f65e

uint FUN_0047f65e(uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint in_EAX;
  uint uVar4;
  undefined4 local_8;
  
  uVar3 = param_1;
  uVar4 = *(int *)(param_1 + 4) + ((int)(in_EAX - param_2) >> 3) * -8;
  for (uVar2 = param_2; uVar2 != in_EAX; uVar2 = uVar2 + 8) {
    FUN_0042a282(uVar2);
  }
  puVar1 = (uint *)(param_1 + 4);
  local_8 = param_2;
  param_1 = in_EAX;
  if (in_EAX != *puVar1) {
    do {
      if (local_8 != 0) {
        FUN_0042a234();
      }
      FUN_0042a282(param_1);
      param_1 = param_1 + 8;
      local_8 = local_8 + 8;
    } while (param_1 != *(uint *)(uVar3 + 4));
  }
  *(uint *)(uVar3 + 4) = uVar4;
  if (uVar4 <= param_2) {
    param_2 = uVar4;
  }
  return param_2;
}

