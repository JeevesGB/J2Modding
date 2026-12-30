// FUN_0096b010 at 0096b010

uint * __thiscall FUN_0096b010(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar5 = param_2;
  uVar4 = param_1[2];
  if (uVar4 == 0) {
    puVar6 = (uint *)0x0;
  }
  else if (param_2 < 0x5d1745d) {
    uVar7 = param_2 * 0x2c;
    uVar2 = uVar7 + 8 + uVar4;
    if ((((uVar2 < uVar4) || (uVar2 < 8)) || (uVar2 < uVar7)) || ((uint)param_1[1] < uVar2)) {
      puVar6 = (uint *)0x0;
    }
    else {
      param_2 = 0;
      puVar6 = (uint *)(*param_1 + uVar4);
      param_1[2] = uVar4 + 8 + uVar7;
      *puVar6 = uVar5;
      puVar6[1] = 0x2c;
      if (uVar5 != 0) {
        do {
          iVar3 = puVar6[1] * param_2 + 8 + (int)puVar6;
          FUN_00968e6a(iVar3);
          puVar1 = (uint *)(iVar3 + 0x24);
          *puVar1 = *puVar1 | 2;
          param_2 = param_2 + 1;
        } while (param_2 < uVar5);
      }
    }
  }
  else {
    puVar6 = (uint *)0x0;
  }
  return puVar6;
}

