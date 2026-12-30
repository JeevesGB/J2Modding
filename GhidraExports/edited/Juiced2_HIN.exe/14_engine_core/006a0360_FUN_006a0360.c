// FUN_006a0360 at 006a0360

uint * FUN_006a0360(int *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  
  uVar6 = param_2 + 0xb;
  uVar7 = uVar6 & 0xfffffffc;
  if ((uint)param_1[1] < uVar7) {
    return (uint *)0x0;
  }
  puVar1 = (uint *)*param_1;
  do {
    if (puVar1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    uVar5 = puVar1[1];
    uVar10 = uVar5 & 0x7fffffff;
    if (((*puVar1 & 0x80000000) == 0) && (uVar7 <= uVar10)) {
      iVar2 = ((int)puVar1 + 0xbU & 0xfffffffc) - (int)puVar1;
      uVar3 = iVar2 - 8;
      if (uVar7 + uVar3 <= uVar10) {
        if (uVar3 != 0) {
          puVar4 = (uint *)*param_1;
          iVar9 = -((int)uVar5 >> 0x1f);
          if (puVar1 == puVar4) {
            if (uVar3 < 8) {
              uVar3 = iVar2 + -4 + (7 - uVar3 & 0xfffffffc);
            }
            *puVar4 = *puVar4 & 0x80000000;
            *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0x80000000 | uVar3;
            *(uint *)*param_1 = *(uint *)*param_1 & 0x7fffffff;
            *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0x7fffffff;
            puVar1 = (uint *)(*param_1 + uVar3);
            uVar10 = uVar10 - uVar3;
            puVar1[1] = *(uint *)(*param_1 + 4 + uVar3) & 0x80000000 | uVar10;
            *puVar1 = uVar3 & 0x7fffffff;
            uVar11 = FUN_006a02e0(iVar9);
            param_1 = (int *)((ulonglong)uVar11 >> 0x20);
            puVar1 = (uint *)uVar11;
          }
          else {
            uVar5 = *puVar1 & 0x7fffffff;
            uVar8 = (*(uint *)((int)puVar1 + (4 - uVar5)) & 0x7fffffff) + uVar3;
            puVar4 = (uint *)((int)puVar1 + uVar3);
            *(uint *)((int)puVar1 + (4 - uVar5)) =
                 *(uint *)((int)puVar1 + (4 - uVar5)) & 0x80000000 | uVar8;
            uVar10 = uVar10 - uVar3;
            puVar4[1] = puVar4[1] & 0x80000000 | uVar10;
            *puVar4 = uVar8 & 0x7fffffff;
            puVar1 = (uint *)FUN_006a02e0(iVar9);
          }
          if (iVar9 == 0) {
            if ((int)puVar1[1] < 0) {
              puVar4 = (uint *)0x0;
            }
            else {
              puVar4 = (uint *)((puVar1[1] & 0x7fffffff) + (int)puVar1);
            }
            *puVar4 = *puVar4 & 0x80000000 | uVar10;
          }
        }
        uVar5 = puVar1[1];
        if (uVar7 + 8 < uVar10) {
          uVar10 = uVar10 - uVar7;
          if (-1 < (int)uVar5) {
            *(uint *)((uVar5 & 0x7fffffff) + (int)puVar1) =
                 *(uint *)((uVar5 & 0x7fffffff) + (int)puVar1) & 0x80000000 | uVar10;
          }
          uVar5 = *(uint *)((int)puVar1 + uVar7 + 4) & 0x80000000 | uVar10;
          *(uint *)((int)puVar1 + uVar7 + 4) = uVar5;
          *(uint *)((int)puVar1 + uVar7) = uVar6 & 0x7ffffffc;
          if ((puVar1[1] & 0x80000000) == 0) {
            uVar5 = uVar10 & 0x7fffffff;
          }
          else {
            uVar5 = uVar5 | 0x80000000;
          }
          *(uint *)((int)puVar1 + uVar7 + 4) = uVar5;
          *puVar1 = *puVar1 | 0x80000000;
          puVar1[1] = uVar6 & 0x7ffffffc;
          param_1[2] = param_1[2] - (uVar6 & 0x7ffffffc);
          return puVar1 + 2;
        }
        *puVar1 = *puVar1 | 0x80000000;
        param_1[2] = param_1[2] - (uVar5 & 0x7fffffff);
        return puVar1 + 2;
      }
    }
    if ((int)uVar5 < 0) {
      puVar1 = (uint *)0x0;
    }
    else {
      puVar1 = (uint *)((int)puVar1 + uVar10);
    }
  } while( true );
}

