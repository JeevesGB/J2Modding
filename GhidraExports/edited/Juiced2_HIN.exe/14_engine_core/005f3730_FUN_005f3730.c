// FUN_005f3730 at 005f3730

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_005f3730(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  
  *param_1 = (int)&PTR_007365fc;
  param_1[6] = (int)jet::public_interface::IInterface::vftable;
  param_1[7] = 0x4001;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = IJETFontMgr::vftable;
  FUN_0060c250();
  _DAT_007a0d40 = _DAT_007a0d40 + 1;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar2 = *in_EAX;
  if (iVar2 != param_1[4]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + 4));
    }
    iVar2 = param_1[4];
    param_1[4] = *in_EAX;
    if (iVar2 != 0) {
      InterlockedDecrement((LONG *)(iVar2 + 4));
    }
  }
  iVar2 = *param_2;
  if (iVar2 != param_1[5]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = param_1[5];
    param_1[5] = *param_2;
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
  return param_1;
}

