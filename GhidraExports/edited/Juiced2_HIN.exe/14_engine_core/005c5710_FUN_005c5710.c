// FUN_005c5710 at 005c5710

void FUN_005c5710(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *unaff_ESI = IJETWorld::ThreadCmd_setEnvMap::vftable;
  unaff_ESI[5] = 0;
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
  unaff_ESI[4] = param_1;
  iVar2 = *param_2;
  if (iVar2 != unaff_ESI[5]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    iVar2 = unaff_ESI[5];
    unaff_ESI[5] = *param_2;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

