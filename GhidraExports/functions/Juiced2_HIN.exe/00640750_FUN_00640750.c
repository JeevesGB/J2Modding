// FUN_00640750 at 00640750

void __fastcall FUN_00640750(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar6;
  undefined4 *unaff_ESI;
  bool bVar7;
  undefined1 local_c [4];
  undefined4 *local_8;
  uint local_4;
  
  piVar3 = FUN_00640c60();
  puVar6 = (undefined4 *)(*piVar3 + 0x2088);
  bVar7 = DAT_007a0b9c != 0;
  local_8 = puVar6;
  if (bVar7) {
    EnterCriticalSection((LPCRITICAL_SECTION)*puVar6);
  }
  local_4 = (uint)bVar7;
  piVar4 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x10))
                            (local_c,param_1 + 0x18,
                             (-(uint)(*(int *)(param_1 + 0x14) != 0) & 0xfffffffa) + 6);
  piVar3 = *(int **)(param_1 + 0xc);
  iVar1 = *piVar4;
  if (iVar1 != *piVar3) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)*piVar3;
    *piVar3 = *piVar4;
    puVar6 = unaff_ESI;
    if ((piVar2 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar2 + 1), (uVar5 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = *piVar3;
  if ((unaff_EBX != (int *)0x0) &&
     (uVar5 = InterlockedDecrement(unaff_EBX + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_EBX + 0xc))();
    }
    FUN_0056f130();
  }
  if (iVar1 == 0) {
    FUN_004320d2();
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
  if (unaff_EBP != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*puVar6);
  }
  return;
}

