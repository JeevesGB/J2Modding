// FUN_006ace32 at 006ace32

undefined4 __thiscall FUN_006ace32(void *this,undefined4 param_1)

{
  void *this_00;
  int iVar1;
  undefined4 uVar2;
  
  this_00 = _malloc(0xc);
  if (this_00 == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006ac6d5(this_00,param_1);
  }
  iVar1 = FUN_006a9fc6((void *)((int)this + 0x14),iVar1);
  if (iVar1 == 0) {
    uVar2 = 0xfffffc18;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

