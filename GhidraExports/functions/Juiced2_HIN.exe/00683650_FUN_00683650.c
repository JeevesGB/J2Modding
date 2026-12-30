// FUN_00683650 at 00683650

void FUN_00683650(int param_1)

{
  LONG *lpAddend;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    return;
  }
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x128));
  iVar3 = DAT_007d472c;
  if (DAT_007d472c != 0) {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_0068369a;
    InterlockedDecrement(lpAddend);
  }
  iVar3 = 0;
LAB_0068369a:
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  local_24[1] = 0xc44f8000;
  local_24[2] = 0xc7c34f80;
  local_24[3] = DAT_00772ba8;
  FUN_006251a0(local_24,local_24 + 1,0x42f00000,0x42200000,0x40000000,&local_14,1);
  FUN_0056d770((int *)(param_1 + 0x1c));
  if (local_24[0] != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_24[0] + 4) + 4) + 4 + local_24[0]);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    local_24[0] = 0;
  }
  if (iVar3 != 0) {
    InterlockedDecrement((LONG *)(iVar3 + 4));
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x128));
  return;
}

