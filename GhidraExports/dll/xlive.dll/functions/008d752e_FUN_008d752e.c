// FUN_008d752e at 008d752e

int __thiscall
FUN_008d752e(uint *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int local_c;
  int local_8;
  
  memset(param_1 + 0x9c,0,0x5a0);
  memset(param_1 + 0x205,0,100);
  *param_1 = *param_1 & 0xfffffff8;
  puVar4 = param_1;
  for (iVar3 = 7; puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
  }
  puVar4 = param_1 + 0x220;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = param_1 + 0x228;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = param_1 + 0x227;
  puVar1 = param_1 + 0x21f;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  local_c = 0;
  param_1[0x21e] = 0;
  *puVar1 = 0;
  *puVar4 = 0;
  uVar2 = FUN_00543191(8);
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(uVar2 + 4) = 0;
  }
  param_1[0x21e] = uVar2;
  if (uVar2 == 0) {
    local_8 = -0x7ff8fff2;
  }
  else {
    local_8 = FUN_00543057(0x25100000,0x2a300,&local_c);
    if (-1 < local_8) {
      *(int *)param_1[0x21e] = local_c;
      local_8 = FUN_00543057(0x25100000,0x780,puVar1);
      if ((-1 < local_8) && (local_8 = FUN_00543057(0x25100000,0x1680,puVar4), -1 < local_8)) {
        param_1[0x79] = param_2;
        FUN_008dbdd8(param_1,param_3,param_1[0x21e],0x2a300);
        param_1[0x7a] = (uint)param_3;
        param_3[1] = param_2;
        *param_3 = param_1;
        param_1[0x7b] = param_5;
        *(uint **)(param_5 + 4) = param_1;
        param_1[0x7c] = (uint)param_4;
        *param_4 = param_1;
        param_1[0x204] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        return local_8;
      }
    }
  }
  if (local_c != 0) {
    FUN_005430c2(local_c);
  }
  if (param_1[0x21e] != 0) {
    FUN_005431b5(param_1[0x21e]);
    param_1[0x21e] = 0;
  }
  if (*puVar1 != 0) {
    FUN_005430c2(*puVar1);
    *puVar1 = 0;
  }
  if (*puVar4 != 0) {
    FUN_005430c2(*puVar4);
    *puVar4 = 0;
  }
  return local_8;
}

