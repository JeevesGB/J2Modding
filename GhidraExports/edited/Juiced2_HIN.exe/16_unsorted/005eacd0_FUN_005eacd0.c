// FUN_005eacd0 at 005eacd0

void __fastcall FUN_005eacd0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[0x1a];
  *param_1 = CJETFont_Bitmap::vftable;
  if (iVar2 != 0) {
    FUN_006108e0();
    FUN_0056e3b0(iVar2);
  }
  if (param_1[0xe] != 0) {
    FUN_0056e3b0(param_1[0xe]);
    param_1[0xe] = 0;
  }
  if (param_1[0x17] != 0) {
    FUN_005eac10();
    param_1[0x17] = 0;
  }
  iVar2 = param_1[0x19];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x19] = 0;
  }
  FUN_0059f710();
  if (param_1[0x18] != 0) {
    InterlockedDecrement((LONG *)(param_1[0x18] + 4));
    param_1[0x18] = 0;
  }
  piVar1 = param_1 + 0xf;
  if (param_1[0x10] != 0) {
    FUN_0056ff50(piVar1,*(int *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x10] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  FUN_00607e30(param_1);
  return;
}

