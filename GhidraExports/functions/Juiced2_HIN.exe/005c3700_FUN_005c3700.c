// FUN_005c3700 at 005c3700

void FUN_005c3700(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_4 = 0;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
  iVar7 = param_1;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00694c90(&local_4);
    iVar7 = local_4;
    if ((local_4 == 0) ||
       (iVar5 = FUN_0056f040(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4), iVar5 == 0)) {
      iVar7 = 0;
    }
    bVar2 = true;
    bVar1 = true;
    param_1 = iVar7;
    FUN_006a3b60(puVar4,param_2,&param_1);
  }
  FUN_005cc6f0();
  if ((bVar1) && (iVar7 != 0)) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    uVar6 = InterlockedDecrement(piVar3 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar2) && (local_4 != 0)) {
    FUN_0056f130();
  }
  return;
}

