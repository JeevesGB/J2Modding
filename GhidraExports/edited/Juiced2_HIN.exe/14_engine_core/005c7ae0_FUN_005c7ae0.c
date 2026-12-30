// FUN_005c7ae0 at 005c7ae0

undefined4 * FUN_005c7ae0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0056ef40();
  *param_1 = jet::public_interface::IWorldView::ThreadCmd_RemoveDependency::vftable;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar2 = *param_2;
  if (iVar2 != param_1[4]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = param_1[4];
    param_1[4] = *param_2;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_005eefd0();
  return param_1;
}

