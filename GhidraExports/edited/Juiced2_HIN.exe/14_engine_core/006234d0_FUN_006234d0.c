// FUN_006234d0 at 006234d0

void FUN_006234d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *unaff_ESI = ThreadCmd_InitVC::vftable;
  unaff_ESI[4] = 0;
  if (param_1 != unaff_ESI[4]) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
    }
    iVar2 = unaff_ESI[4];
    unaff_ESI[4] = param_1;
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
  unaff_ESI[5] = 0x2a;
  unaff_ESI[6] = param_2;
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

