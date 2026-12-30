// FUN_006aad71 at 006aad71

undefined4 __thiscall FUN_006aad71(void *this,int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined3 extraout_var;
  void *this_00;
  int iVar4;
  
  if (*(int *)((int)this + 0x24) == 0) {
    uVar2 = 0xfffffd45;
  }
  else {
    uVar3 = FUN_006aa23e(param_1);
    if (uVar3 == 0) {
      uVar2 = 0xfffffd44;
    }
    else {
      bVar1 = FUN_006abe42((int)this + 0x2c);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        uVar2 = 0xfffffd48;
      }
      else {
        this_00 = _malloc(0xc);
        if (this_00 == (void *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_006ac6d5(this_00,param_1);
        }
        iVar4 = FUN_006a9fc6((void *)((int)this + 0x14),iVar4);
        if (iVar4 == 0) {
          uVar2 = 0xfffffd46;
        }
        else {
          uVar2 = 0;
        }
        FUN_006abe55((int)this + 0x2c);
      }
    }
  }
  return uVar2;
}

