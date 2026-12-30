// FUN_00925cec at 00925cec

void FUN_00925cec(uint *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  float fStack00000014;
  int local_1c;
  int local_10;
  uint *local_8;
  
  fVar1 = (float)param_2;
  if (param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_3;
  if (param_3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fStack00000014 = 0.0;
  if (param_3 != 0) {
    local_1c = param_3;
    puVar9 = param_1;
    do {
      param_1 = (uint *)0x0;
      if (param_2 != 0) {
        local_10 = param_2;
        fVar3 = fStack00000014 + 1.0 / fVar2;
        local_8 = puVar9;
        do {
          uVar5 = FUN_00925c53(param_1,fStack00000014);
          fVar4 = (float)param_1 + 1.0 / fVar1;
          uVar6 = FUN_00925c53(fVar4,fStack00000014);
          uVar7 = FUN_00925c53(fVar4,fVar3);
          uVar8 = FUN_00925c53(param_1,fVar3);
          local_10 = local_10 + -1;
          *local_8 = (uVar8 >> 2 & 0x3fc00000) + (uVar7 >> 2 & 0x3fc00000) +
                     (uVar6 >> 2 & 0x3fc00000) + (uVar5 >> 2 & 0x3fc00000) & 0xff00ffff |
                     (uVar8 >> 2 & 0x3fc000) + (uVar7 >> 2 & 0x3fc000) + (uVar6 >> 2 & 0x3fc000) +
                     (uVar5 >> 2 & 0x3fc000) & 0xffff00ff |
                     (uVar8 >> 2 & 0x3fc0) + (uVar7 >> 2 & 0x3fc0) + (uVar6 >> 2 & 0x3fc0) +
                     (uVar5 >> 2 & 0x3fc0) & 0xffffff00 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) + (uVar6 & 0xff) + (uVar5 & 0xff) >> 2;
          param_1 = (uint *)fVar4;
          local_8 = local_8 + 1;
        } while (local_10 != 0);
      }
      puVar9 = (uint *)((int)puVar9 + param_4);
      local_1c = local_1c + -1;
      fStack00000014 = fStack00000014 + 1.0 / fVar2;
    } while (local_1c != 0);
  }
  return;
}

