// FUN_0063f410 at 0063f410

undefined4 FUN_0063f410(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar3) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar2 = FUN_00401063(0x24,0x10,0,0,puVar1);
  if (iVar2 == 0) {
    FUN_0066ce10();
    return param_1;
  }
  FUN_0063f2f0(param_3);
  FUN_0066ce10();
  return param_1;
}

