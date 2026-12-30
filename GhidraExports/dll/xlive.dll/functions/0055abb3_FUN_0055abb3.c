// FUN_0055abb3 at 0055abb3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055abb3(LPFILETIME param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  GetSystemTimeAsFileTime(param_1);
  DVar1 = GetTickCount();
  uVar2 = (DVar1 - _DAT_00a71610) / 1000;
  lVar6 = __alldiv(param_1->dwLowDateTime,param_1->dwHighDateTime,&DAT_00989680,0);
  lVar6 = lVar6 - CONCAT44(_DAT_00a7160c,_DAT_00a71608);
  uVar4 = (uint)lVar6;
  iVar3 = (int)((ulonglong)lVar6 >> 0x20);
  if ((uVar4 != uVar2) || (iVar3 != 0)) {
    FUN_0055ab78();
    bVar5 = CARRY4(DAT_00a719a0,uVar2 - uVar4);
    DAT_00a719a0 = DAT_00a719a0 + (uVar2 - uVar4);
    DAT_00a719a4 = DAT_00a719a4 + (-(uint)(uVar2 < uVar4) - iVar3) + (uint)bVar5;
  }
  uVar7 = __allmul(DAT_00a719a0,DAT_00a719a4,&DAT_00989680,0);
  uVar2 = param_1->dwLowDateTime;
  param_1->dwLowDateTime = param_1->dwLowDateTime + (uint)uVar7;
  param_1->dwHighDateTime =
       param_1->dwHighDateTime + (int)((ulonglong)uVar7 >> 0x20) + (uint)CARRY4(uVar2,(uint)uVar7);
  return;
}

