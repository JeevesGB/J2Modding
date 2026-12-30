// FUN_0059c3e0 at 0059c3e0

void __fastcall FUN_0059c3e0(int param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  int *piVar6;
  int local_4;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) =
       jet::public_interface::IGeometryMgr::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  piVar6 = (int *)(param_1 + -0xc);
  *(int *)(iVar2 + -0x30 + param_1) = iVar2 + -0x2c;
  if (*piVar6 != 0) {
    InterlockedDecrement((LONG *)(*piVar6 + 4));
    *piVar6 = 0;
  }
  local_4 = 2;
  do {
    iVar2 = piVar6[-1];
    piVar6 = piVar6 + -1;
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
      *piVar6 = 0;
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  FUN_0059c7c0();
  return;
}

