// FUN_0051b297 at 0051b297

undefined4 __thiscall FUN_0051b297(void *this,int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  void *extraout_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    bVar1 = FUN_0051b18a(this,param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    this = extraout_ECX;
  } while (iVar2 < 0x2d);
  return 1;
}

