// FUN_0047c749 at 0047c749

void FUN_0047c749(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined3 extraout_var;
  int *piVar5;
  undefined3 extraout_var_00;
  uint uStack_24;
  int *local_1c;
  int *local_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 local_c [8];
  
  local_1c = (int *)(param_1 + 0x1ab4);
  piVar5 = *(int **)(*local_1c + 0x14);
  local_18 = piVar5;
  if (piVar5 != (int *)0x0) {
    FUN_0056f0c0();
  }
  (**(code **)(*piVar5 + 4))(local_c);
  puVar3 = (undefined4 *)FUN_0048030b();
  iVar4 = (**(code **)(*(int *)*puVar3 + 0x28))();
  FUN_0047f543();
  FUN_0040c61c((int *)&pvStack_10);
  if (iVar4 == 0) goto LAB_0047c885;
  iVar4 = param_3 * 0x84 + param_1;
  bVar2 = FUN_0042b723(*(void **)(iVar4 + 0x14),*(uint *)(iVar4 + 0x10));
  if (*(short *)(iVar4 + 0xc + CONCAT31(extraout_var,bVar2) * 2) == -1) {
LAB_0047c7ff:
    bVar1 = false;
  }
  else {
    uStack_24 = 1;
    piVar5 = FUN_00460f5c(&pvStack_10);
    bVar1 = true;
    if (*piVar5 == 0) goto LAB_0047c7ff;
  }
  if ((uStack_24 & 1) != 0) {
    FUN_0040c61c((int *)&pvStack_10);
  }
  if (bVar1) {
    pvStack_10 = (void *)(param_1 + 0x1ae8);
    local_18 = (int *)0x0;
    uStack_14 = 0;
    FUN_005ff2a0(pvStack_10,*param_2,(float *)&local_18,(float *)(param_1 + 0x1b18));
    bVar2 = FUN_0042b723(*(void **)(iVar4 + 0x60),*(uint *)(iVar4 + 0x5c));
    if (*(int *)(iVar4 + 0x54 + CONCAT31(extraout_var_00,bVar2) * 4) == 2) {
      local_18 = (int *)0x0;
      uStack_14 = 0;
      FUN_005ff2a0(pvStack_10,*param_2,(float *)&local_18,(float *)(param_1 + 0x1b18));
    }
  }
LAB_0047c885:
  FUN_0040c332((int *)&local_1c);
  return;
}

