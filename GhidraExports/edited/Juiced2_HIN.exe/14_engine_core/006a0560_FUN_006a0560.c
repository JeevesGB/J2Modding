// FUN_006a0560 at 006a0560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a0560(int param_1)

{
  uint uVar1;
  int in_EAX;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = (uint *)(in_EAX + -8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + (*(uint *)(in_EAX + -4) & 0x7fffffff);
  uVar6 = *(uint *)(in_EAX + -4);
  *puVar2 = *puVar2 & 0x7fffffff;
  uVar5 = uVar6 & 0x7fffffff;
  if ((-1 < (int)uVar6) && ((*(uint *)(uVar5 + (int)puVar2) & 0x80000000) == 0)) {
    uVar1 = *(uint *)((int)puVar2 + uVar5 + 4);
    uVar3 = (uVar1 & 0x7fffffff) + uVar5;
    if ((int)uVar1 < 0) {
      *(uint *)(in_EAX + -4) = uVar6 | 0x80000000;
    }
    else {
      uVar6 = *(uint *)((int)puVar2 + uVar5 + 4);
      if ((int)uVar6 < 0) {
        _DAT_00000000 = _DAT_00000000 & 0x80000000 | uVar3;
      }
      else {
        uVar6 = uVar6 & 0x7fffffff;
        *(uint *)((int)puVar2 + uVar6 + uVar5) =
             *(uint *)((int)puVar2 + uVar6 + uVar5) & 0x80000000 | uVar3;
      }
    }
    *(uint *)(in_EAX + -4) = *(uint *)(in_EAX + -4) & 0x80000000 | uVar3;
  }
  uVar6 = *puVar2 & 0x7fffffff;
  if ((uVar6 != 0) && (puVar4 = (uint *)((int)puVar2 - uVar6), (*puVar4 & 0x80000000) == 0)) {
    uVar5 = *(uint *)(in_EAX + -4) & 0x7fffffff;
    if (-1 < (int)*(uint *)(in_EAX + -4)) {
      *(uint *)(uVar5 + (int)puVar2) = *(uint *)(uVar5 + (int)puVar2) & 0x80000000 | uVar6 + uVar5;
    }
    uVar6 = puVar4[1] & 0x80000000 | uVar6 + uVar5;
    puVar4[1] = uVar6;
    if ((*(uint *)(in_EAX + -4) & 0x80000000) != 0) {
      puVar4[1] = uVar6 | 0x80000000;
    }
  }
  return;
}

