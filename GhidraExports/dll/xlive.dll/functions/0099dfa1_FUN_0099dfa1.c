// FUN_0099dfa1 at 0099dfa1

int __thiscall FUN_0099dfa1(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint local_10;
  uint local_8;
  
  uVar2 = *(uint *)(*(int *)(*param_1 + 4) + 0x14);
  local_10 = uVar2;
  if (*(char *)((int)param_1 + 5) != '\0') {
    local_10 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  }
  iVar4 = FUN_0099db5e();
  local_8 = 0;
  puVar8 = (uint *)(iVar4 + 4);
  while( true ) {
    uVar6 = uVar2;
    if (*(char *)((int)param_1 + 5) != '\0') {
      uVar6 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    }
    uVar7 = local_10;
    if ((uVar6 <= local_8) || (uVar7 = local_8, *puVar8 == param_2)) break;
    if (param_2 < *puVar8) {
      uVar6 = uVar2;
      if (*(char *)((int)param_1 + 5) != '\0') {
        uVar6 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
      }
      if (local_10 == uVar6) {
        local_10 = local_8;
      }
    }
    local_8 = local_8 + 1;
    puVar8 = puVar8 + 2;
  }
  piVar1 = (int *)(iVar4 + uVar7 * 8);
  iVar4 = *piVar1;
  piVar1[1] = piVar1[1] - param_2;
  if (piVar1[1] == 0) {
    iVar3 = *(int *)(*param_1 + 4);
    uVar5 = FUN_0099d61b(uVar7);
    *(undefined4 *)(iVar3 + 0x14) = uVar5;
  }
  else {
    *piVar1 = *piVar1 + param_2;
  }
  return iVar4;
}

