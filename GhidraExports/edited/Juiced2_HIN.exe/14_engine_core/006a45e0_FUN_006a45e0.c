// FUN_006a45e0 at 006a45e0

void __fastcall FUN_006a45e0(int param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iStack_4;
  
  *(undefined ***)(param_1 + -0xa4) = jet::internal::CRotationalGeom::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x9c) + 4) + -0x9c + param_1) =
       jet::internal::CRotationalGeom::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x9c) + 4);
  *(int *)(iVar2 + -0xa0 + param_1) = iVar2 + -0x9c;
  iVar2 = *(int *)(param_1 + -0xc);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x10);
  if (piVar1 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  FUN_0059f710();
  puVar6 = (undefined4 *)(param_1 + -0x18);
  iStack_4 = 2;
  do {
    iVar2 = puVar6[-4];
    puVar6 = puVar6 + -4;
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
      *puVar6 = 0;
    }
    iStack_4 = iStack_4 + -1;
  } while (-1 < iStack_4);
  FUN_005a2450(param_1 + -100);
  return;
}

