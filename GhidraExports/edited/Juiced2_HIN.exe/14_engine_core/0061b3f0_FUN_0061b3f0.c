// FUN_0061b3f0 at 0061b3f0

void __fastcall FUN_0061b3f0(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  int *piVar6;
  int local_8;
  
  iVar2 = param_1[0x42];
  if (iVar2 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x42] = 0;
  }
  local_8 = 0x1f;
  piVar6 = param_1 + 0x42;
  do {
    iVar2 = piVar6[-2];
    piVar6 = piVar6 + -2;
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
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  DeleteCriticalSection((LPCRITICAL_SECTION)*param_1);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*param_1 + 4) = 0;
  }
  if (*param_1 != 0) {
    FUN_0056e3b0(*param_1);
    return;
  }
  return;
}

