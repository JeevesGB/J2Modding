// FUN_006abfd9 at 006abfd9

undefined4 __thiscall FUN_006abfd9(void *this,int param_1)

{
  undefined4 uVar1;
  void *this_00;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = FUN_006a9f13((int)this,-500);
  }
  else {
    this_00 = _malloc(0xc);
    if (this_00 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006ac6d5(this_00,param_1);
    }
    FUN_006a9fc6((void *)((int)this + 0x28),iVar2);
    uVar1 = 0;
  }
  return uVar1;
}

