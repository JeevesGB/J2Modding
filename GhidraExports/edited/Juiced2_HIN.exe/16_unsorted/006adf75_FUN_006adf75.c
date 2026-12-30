// FUN_006adf75 at 006adf75

void __thiscall FUN_006adf75(void *this,int *param_1)

{
  int iVar1;
  void *this_00;
  char *pcVar2;
  
  iVar1 = FUN_006a8793();
  iVar1 = FUN_006a8aa1(iVar1);
  if (iVar1 != 0) {
    pcVar2 = *(char **)((int)this + 0x14);
    iVar1 = FUN_006a8793();
    this_00 = (void *)FUN_006a8aa1(iVar1);
    FUN_006ac5cc(this_00,param_1,pcVar2);
  }
  return;
}

