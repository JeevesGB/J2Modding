// FUN_0093a94f at 0093a94f

bool FUN_0093a94f(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  int local_8;
  
  iVar1 = FUN_0093865a(param_1,&local_8);
  if ((iVar1 < 0) || (local_8 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_00937f8a(param_1,DAT_00ab6110);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

