// FUN_0064f910 at 0064f910

undefined4 FUN_0064f910(float param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 local_4;
  
  fVar4 = param_1;
  fVar7 = *(float *)(*(int *)((int)param_1 + 0x1004) + 0x14c);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x1004) + 0x168);
  iVar5 = *(int *)(*(int *)(*(int *)((int)param_1 + 0x1004) + 0x168) + 8);
  local_4 = 2;
  param_1 = fVar7;
  if (iVar5 != iVar1) {
    do {
      uVar2 = *(undefined4 *)(iVar5 + 0x10);
      FUN_0064f840((int)fVar4);
      fVar7 = fVar7 * 9.549296;
      if ((param_2 < fVar7) && (fVar7 < param_1)) {
        param_1 = fVar7;
        local_4 = uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0xc);
      if (iVar6 == 0) {
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar5 == *(int *)(iVar6 + 0xc)) {
          do {
            iVar5 = iVar6;
            iVar6 = *(int *)(iVar5 + 4);
          } while (iVar5 == *(int *)(iVar6 + 0xc));
        }
        if (*(int *)(iVar5 + 0xc) != iVar6) {
          iVar5 = iVar6;
        }
      }
      else {
        for (iVar3 = *(int *)(iVar6 + 8); iVar5 = iVar6, iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
          iVar6 = iVar3;
        }
      }
    } while (iVar5 != iVar1);
    return local_4;
  }
  return 2;
}

