// FUN_005c3fe0 at 005c3fe0

void FUN_005c3fe0(undefined4 *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  
  iVar6 = param_1[2];
  *param_1 = jet::public_interface::ITrigger::vftable;
  while (iVar6 != 0) {
    iVar6 = param_1[2];
    param_1[2] = *(undefined4 *)(iVar6 + 0x18);
    iVar2 = *(int *)(iVar6 + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      lpAddend = (uint *)(piVar1 + 1);
      uVar4 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *lpAddend;
          pcVar3 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar4 >> 0x1f) & 1);
        }
      }
      *(undefined4 *)(iVar6 + 4) = 0;
    }
    iVar6 = iVar6 - DAT_007ae488;
    DAT_007ae494 = DAT_007ae494 - 1;
    *(short *)(DAT_007ae490 + (uint)DAT_007ae494 * 2) =
         ((short)(iVar6 / 0x1c) + (short)(iVar6 >> 0x1f)) -
         (short)((longlong)iVar6 * 0x92492493 >> 0x3f);
    iVar6 = param_1[2];
  }
  if (param_1[4] != 0) {
    FUN_0056e3b0(param_1[4]);
  }
  iVar6 = param_1[3];
  if (iVar6 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[3] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

