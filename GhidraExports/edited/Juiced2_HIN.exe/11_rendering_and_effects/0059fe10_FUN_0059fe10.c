// FUN_0059fe10 at 0059fe10

int * FUN_0059fe10(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_1c = 0;
  piVar3 = FUN_00571db0();
  iVar4 = FUN_00401063(0x24,0x10,0,0,piVar3);
  if (iVar4 == 0) {
    param_3 = (int *)0x0;
  }
  else {
    param_3 = (int *)FUN_0059f8d0(param_3);
  }
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    puVar7 = (undefined4 *)(local_4 + 8 + local_8);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar7 = (undefined4 *)(local_4 + 0x80020 + local_8);
  }
  local_4 = local_4 + 0x20;
  iVar4 = local_18;
  if (puVar7 != (undefined4 *)0x0) {
    FUN_005f33f0((int)&local_1c);
    if ((local_18 == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18), iVar6 = local_18,
       iVar4 == 0)) {
      iVar6 = 0;
    }
    bVar2 = true;
    bVar1 = true;
    FUN_0056ef40();
    *puVar7 = jet::public_interface::IModel::ThreadCmd_addMaterialParam::vftable;
    puVar7[5] = iVar6;
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    }
    puVar7[6] = param_3;
    iVar4 = local_18;
    local_18 = iVar6;
  }
  if ((bVar1) && (local_18 != 0)) {
    piVar3 = (int *)(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar2) && (iVar4 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return param_3;
}

