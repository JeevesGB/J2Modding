// FUN_0064c850 at 0064c850

void FUN_0064c850(undefined4 *param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int local_4;
  
  if (param_1[0x6b] != 0) {
    FUN_0056e3b0(param_1[0x6b]);
  }
  piVar1 = param_1 + 0x5a;
  if (param_1[0x5b] != 0) {
    FUN_00524b1a(*(int *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x5b] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  piVar1 = param_1 + 0x54;
  if (param_1[0x55] != 0) {
    FUN_0056ff50(piVar1,*(int *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x55] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  puVar5 = param_1 + 0x49;
  local_4 = 1;
  do {
    piVar1 = (int *)puVar5[-1];
    puVar5 = puVar5 + -1;
    if (piVar1 != (int *)0x0) {
      lpAddend = (uint *)(piVar1 + 1);
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar4 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
          uVar3 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar3 >> 0x1f) & 1);
        }
      }
      *puVar5 = 0;
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  FUN_0064b3b0(param_1);
  return;
}

