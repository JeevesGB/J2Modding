// FUN_004d0bdb at 004d0bdb

void __fastcall FUN_004d0bdb(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int extraout_ECX;
  int iVar1;
  
  LOCK();
  UNLOCK();
  FUN_004df691(0x8448cb38,0x83fbbef6,param_2,param_1);
  for (iVar1 = extraout_ECX; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_3 = 0;
    param_3 = param_3 + 1;
  }
  return;
}

