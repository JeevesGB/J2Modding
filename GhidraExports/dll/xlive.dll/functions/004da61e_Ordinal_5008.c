// Ordinal_5008 at 004da61e

void Ordinal_5008(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  LONG LVar2;
  undefined1 local_28 [32];
  uint local_8;
  
                    /* 0xda61e  5008   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_005388b3(1);
  if (((-1 < iVar1) && (iVar1 = FUN_004d8cb8(), -1 < iVar1)) &&
     (iVar1 = FUN_004da54d(param_1,param_2,param_3,0), iVar1 == 0)) {
    LVar2 = InterlockedIncrement((LONG *)&DAT_00a6d358);
    iVar1 = FUN_004d9674(local_28,0x10,L"Game:%d",LVar2);
    if (-1 < iVar1) {
      FUN_004d9ab9(local_28);
    }
  }
  FUN_0045228a();
  return;
}

