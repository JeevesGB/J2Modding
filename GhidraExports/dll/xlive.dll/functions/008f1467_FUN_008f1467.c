// FUN_008f1467 at 008f1467

undefined4 FUN_008f1467(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  DWORD DVar1;
  int *piVar2;
  undefined8 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  piVar2 = param_1 + 2;
  if (*piVar2 == 0) {
    DVar1 = GetTickCount();
    uVar3 = __alldiv(param_2,param_3,10000,0);
    param_1[5] = param_4;
    *param_1 = DVar1 - (uint)uVar3;
    param_1[4] = param_5;
    param_1[1] = -(uint)(DVar1 < (uint)uVar3) - (int)((ulonglong)uVar3 >> 0x20);
    *piVar2 = (int)&DAT_00ab55a0;
    param_1[3] = (int)DAT_00ab55a4;
    *DAT_00ab55a4 = (int)piVar2;
    DAT_00ab55a4 = piVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  SetEvent(DAT_00ab5580);
  return 1;
}

