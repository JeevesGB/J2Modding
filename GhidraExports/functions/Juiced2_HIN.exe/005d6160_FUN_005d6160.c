// FUN_005d6160 at 005d6160

undefined4 __thiscall FUN_005d6160(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_ESI;
  int *piVar6;
  bool bVar7;
  int local_14 [2];
  uint local_c;
  
  if (*(int *)((int)this + 0x30) != 0) {
    bVar7 = DAT_007a0b9c != 0;
    if (bVar7) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
    }
    local_c = (uint)bVar7;
    iVar3 = FUN_0059cea0((int *)((int)this + 0x34),&param_1);
    if (iVar3 != *(int *)((int)this + 0x34)) {
      iVar1 = *(int *)(iVar3 + 0x14);
      iVar2 = *(int *)(iVar1 + 4);
      if (((*(uint *)(*(int *)(iVar2 + 4) + 8 + iVar1) & 0x3fff) != 0) &&
         (*(int *)(*(int *)(iVar2 + 4) + 8 + iVar1) != -0x2f2f2f30)) {
        InterlockedIncrement((LONG *)(*(int *)(iVar2 + 4) + 8 + iVar1));
        *param_2 = *(undefined4 *)(iVar3 + 0x14);
        if (local_c != 0) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
        }
        return 1;
      }
    }
    if (local_c != 0) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)this + 8));
    }
  }
  piVar6 = local_14;
  iVar3 = (**(code **)(*(int *)this + 0x14))(param_1);
  if (iVar3 != 0) {
    FUN_005d9300(unaff_ESI);
    uVar4 = (*(code *)**(undefined4 **)this)(unaff_ESI,param_2);
    piVar6 = (int *)(*(int *)(*piVar6 + 4) + (int)piVar6);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    return uVar4;
  }
  FUN_004320d2();
  return 0;
}

