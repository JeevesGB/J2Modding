// FUN_0063dad0 at 0063dad0

uint FUN_0063dad0(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_14;
  int local_10;
  
  if (param_3 == 0) {
    return 0;
  }
  local_14 = param_3;
  if (0x100000 < param_3) {
    local_14 = 0x100000;
  }
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar1 = FUN_00573720();
  iVar2 = FUN_0056e300(local_14,0x10,0,0,(undefined4 *)(puVar1 + 8));
  uVar7 = 0;
  uVar6 = 0;
  local_10 = iVar2;
  do {
    uVar5 = param_3;
    if (local_14 < param_3) {
      uVar5 = local_14;
    }
    iVar3 = (**(code **)(*(int *)*param_2 + 0x14))(iVar2,uVar5);
    param_3 = param_3 - iVar3;
    uVar6 = uVar6 + iVar3;
    for (; uVar7 < uVar6; uVar7 = uVar7 + iVar4) {
      iVar4 = (**(code **)(*param_1 + 0x20))(local_10,iVar3);
      local_10 = local_10 + iVar4;
      iVar3 = iVar3 - iVar4;
    }
  } while (param_3 != 0);
  FUN_0056e3b0(iVar2);
  return uVar7;
}

