// FUN_007c4a52 at 007c4a52

bool FUN_007c4a52(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_007c497e(param_1,param_2,0);
  bVar2 = false;
  if (cVar1 != '\0') {
    cVar1 = FUN_007c497e(param_1,param_2,1);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

