// FUN_0098a134 at 0098a134

undefined4 FUN_0098a134(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  puVar1 = param_1;
  local_10 = 0;
  if (((param_1 == (undefined4 *)0x0) || (param_1[3] == 0)) || (iVar3 = param_1[5], iVar3 == 0)) {
    local_10 = 0x80070057;
  }
  else {
    local_c = 0;
    if (param_1[2] != 0) {
      local_8 = 0;
      do {
        puVar4 = (undefined4 *)(puVar1[3] + local_8);
        param_1 = (undefined4 *)((puVar1[4] * 2 - iVar3) + puVar1[5] >> 1);
        if ((int)param_1 < 1) {
          puVar4[1] = 0x8007007a;
        }
        else {
          uVar2 = FUN_0098a0fb(puVar1[1],*puVar1,*puVar4,0,iVar3,&param_1);
          puVar4[1] = uVar2;
        }
        if ((int)puVar4[1] < 0) {
          puVar4[2] = 0;
          puVar4[3] = 0;
        }
        else {
          puVar4[3] = iVar3;
          puVar4[2] = param_1;
          iVar3 = iVar3 + (int)param_1 * 2;
        }
        local_c = local_c + 1;
        local_8 = local_8 + 0x10;
      } while (local_c < (uint)puVar1[2]);
    }
  }
  return local_10;
}

