// FUN_00579ec0 at 00579ec0

void FUN_00579ec0(void *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = IJETProfileDebugMgr::vftable;
  unaff_ESI[3] = 0;
  piVar2 = FUN_00577160(param_1,&param_2);
  iVar1 = *piVar2;
  if (iVar1 != unaff_ESI[3]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = unaff_ESI[3];
    unaff_ESI[3] = *piVar2;
    if (iVar1 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_2 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  uVar4 = (**(code **)(*(int *)unaff_ESI[3] + 0xc))(&LAB_0057a060);
  unaff_ESI[2] = uVar4;
  return;
}

