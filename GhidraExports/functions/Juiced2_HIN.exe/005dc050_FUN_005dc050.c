// FUN_005dc050 at 005dc050

void FUN_005dc050(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  undefined4 local_1c;
  int local_18;
  uint local_10;
  int local_c [3];
  
  piVar3 = param_2;
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  local_10 = (uint)bVar6;
  param_2 = *(int **)(*piVar3 + 8);
  piVar5 = (int *)(param_1 + 4);
  iVar2 = FUN_0059cea0(piVar5,&param_2);
  if (iVar2 != *piVar5) {
    FUN_005dc2f0(piVar5);
  }
  uVar1 = *(undefined4 *)(*piVar3 + 8);
  piVar3 = (int *)FUN_005dc650();
  local_18 = *piVar3;
  local_1c = uVar1;
  if (local_18 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_18 + 8) + 4) + 0xc + local_18));
  }
  FUN_005dc570(piVar5,local_c,&local_1c);
  FUN_00692090();
  if (param_2 != (int *)0x0) {
    piVar3 = (int *)(*(int *)(param_2[2] + 4) + 8 + (int)param_2);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  return;
}

