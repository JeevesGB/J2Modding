// FUN_00618430 at 00618430

void __fastcall FUN_00618430(int param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int local_4;
  
  *(undefined ***)(param_1 + -0x78) = jet::internal::CRenderTarget_BackBuffer::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x74) + 4) + -0x74 + param_1) =
       jet::internal::CRenderTarget_BackBuffer::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x74) + 8) + -0x74 + param_1) =
       jet::internal::CRenderTarget_BackBuffer::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x74) + 4);
  *(int *)(iVar2 + -0x78 + param_1) = iVar2 + -0x74;
  FUN_00617d30(param_1 + -0x78,0);
  uVar4 = FUN_005f78e0(param_1 + -0x78);
  if (-1 < (int)uVar4) {
    FUN_005f8530(0x7af9b0,(undefined4 *)(DAT_007af9b0 + uVar4 * 0x14));
  }
  iVar2 = *(int *)(param_1 + -8);
  puVar6 = (undefined4 *)(param_1 + -8);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *puVar6 = 0;
  }
  local_4 = 1;
  do {
    iVar2 = puVar6[-1];
    puVar6 = puVar6 + -1;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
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
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  piVar1 = *(int **)(param_1 + -100);
  if (piVar1 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -100) = 0;
  }
  FUN_00619420(param_1 + -0x60);
  return;
}

