// FUN_0064d240 at 0064d240

undefined4 FUN_0064d240(int *param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  int local_28;
  float local_24;
  undefined4 local_1c [2];
  undefined1 *local_14;
  int local_10;
  
  local_14 = (undefined1 *)0x0;
  piVar1 = FUN_00571db0();
  local_14 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
  local_10 = 0;
  *local_14 = 0;
  *(undefined4 *)(local_14 + 4) = 0;
  *(undefined1 **)(local_14 + 8) = local_14;
  *(undefined1 **)(local_14 + 0xc) = local_14;
  local_28 = 1;
  local_24 = 0.0;
  FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
    local_24 = (float)fVar4;
    local_28 = 2;
    FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
    local_24 = (float)fVar4;
    local_28 = 3;
    FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
    local_24 = (float)fVar4;
    local_28 = 4;
    FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
    local_24 = (float)fVar4;
    local_28 = 5;
    FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
    local_24 = (float)fVar4;
    local_28 = 6;
    FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
    local_24 = (float)fVar4;
    local_28 = 7;
    FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  }
  local_28 = 1;
  local_24 = 0.0;
  FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  local_28 = 2;
  pfVar3 = (float *)FUN_0047f06a();
  local_24 = *pfVar3 * -0.75;
  local_28 = 0;
  FUN_0047ff64((int *)&local_14,local_1c,&local_28);
  FUN_0066f870((int *)&local_14);
  if (local_10 != 0) {
    FUN_00524b1a(*(int *)(local_14 + 4));
    *(undefined1 **)(local_14 + 8) = local_14;
    *(undefined4 *)(local_14 + 4) = 0;
    *(undefined1 **)(local_14 + 0xc) = local_14;
    local_10 = 0;
  }
  if (local_14 != (undefined1 *)0x0) {
    FUN_0056e3b0((int)local_14);
  }
  return 1;
}

