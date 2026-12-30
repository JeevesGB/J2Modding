// FUN_004e4258 at 004e4258

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004e4258(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  LONG LVar3;
  int local_8;
  
  local_8 = 0;
  iVar1 = Ordinal_5265(param_1,0xe2,&local_8);
  if ((((iVar1 == 0) && (local_8 == 0)) && (DVar2 = GetTickCount(), 3000 < DVar2 - _DAT_00a6d420))
     && (LVar3 = InterlockedExchange((LONG *)&DAT_00a6d41c,1), LVar3 == 0)) {
    FUN_00508629(0x3d,param_1,1,0,0,0);
    _DAT_00a6d420 = DVar2;
    InterlockedExchange((LONG *)&DAT_00a6d41c,0);
  }
  return local_8;
}

