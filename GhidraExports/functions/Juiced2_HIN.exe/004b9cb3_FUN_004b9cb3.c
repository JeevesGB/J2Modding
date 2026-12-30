// FUN_004b9cb3 at 004b9cb3

void __thiscall FUN_004b9cb3(void *this,int *param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint local_10;
  uint local_c;
  
  piVar2 = param_1;
  if (this != (void *)0x0) {
    FUN_005520a0(0,0);
  }
  iVar3 = *param_1;
  iVar7 = 0;
  local_10 = 0;
  if ((param_1[1] - iVar3) / 0x4c != 0) {
    do {
      piVar6 = (int *)(iVar7 + 0x24 + iVar3);
      local_c = 0;
      if ((piVar6[1] - *piVar6) / 0x74 != 0) {
        param_1 = (int *)0x0;
        do {
          iVar3 = *piVar6;
          *(float *)((int)param_1 + iVar3 + 8) = param_2 + *(float *)((int)param_1 + iVar3 + 8);
          *(float *)((int)param_1 + iVar3 + 0xc) = *(float *)((int)param_1 + iVar3 + 0xc) + param_3;
          iVar3 = FUN_0049d865();
          uVar1 = *(undefined4 *)(iVar3 + 4);
          puVar4 = (undefined4 *)FUN_0049d865();
          puVar5 = (undefined4 *)(*(int *)(iVar7 + 0x24 + *piVar2) + (int)param_1);
          *puVar5 = *puVar4;
          puVar5[1] = uVar1;
          piVar6 = (int *)(iVar7 + 0x24 + *piVar2);
          local_c = local_c + 1;
          param_1 = param_1 + 0x1d;
        } while (local_c < (uint)((piVar6[1] - *piVar6) / 0x74));
      }
      iVar3 = *piVar2;
      local_10 = local_10 + 1;
      iVar7 = iVar7 + 0x4c;
    } while (local_10 < (uint)((piVar2[1] - iVar3) / 0x4c));
  }
  return;
}

