// FUN_007736e4 at 007736e4

undefined4 FUN_007736e4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  
  piVar5 = param_2;
  iVar7 = param_2[1];
  if (iVar7 == 0) {
    param_1[1] = 0;
    param_1[3] = 0;
  }
  else {
    if (param_2 != param_1) {
      piVar4 = param_1;
      if (param_1[2] < iVar7) {
        piVar4 = (int *)FUN_0076afcd(param_1,iVar7);
      }
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      param_1[1] = param_2[1];
      param_1[3] = param_2[3];
    }
    iVar7 = param_2[1];
    param_2 = (int *)0x0;
    iVar1 = *param_1;
    iVar2 = *piVar5;
    if (-1 < iVar7 + -1) {
      puVar6 = (uint *)(iVar1 + (iVar7 + -1) * 4);
      do {
        uVar3 = *(uint *)((iVar2 - iVar1) + (int)puVar6);
        uVar8 = uVar3 >> 1 | (uint)param_2;
        param_2 = (int *)(uVar3 << 0x1f);
        *puVar6 = uVar8;
        puVar6 = puVar6 + -1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (0 < param_1[1]) {
      piVar5 = (int *)(*param_1 + -4 + param_1[1] * 4);
      do {
        iVar7 = *piVar5;
        piVar5 = piVar5 + -1;
        if (iVar7 != 0) {
          return 1;
        }
        param_1[1] = param_1[1] + -1;
      } while (0 < param_1[1]);
    }
  }
  return 1;
}

