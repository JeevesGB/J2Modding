// FUN_006aaaad at 006aaaad

undefined4 __thiscall FUN_006aaaad(void *this,void *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (void *)0x0) {
    uVar1 = 0xfffffbb4;
  }
  else {
    *(void **)((int)this + 0x2c) = param_1;
    *(undefined4 *)((int)this + 0x44) = param_3;
    FUN_006ace32(param_1,this);
    iVar2 = FUN_006aa512(this,param_2);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_006a9f13((int)this,-99);
    }
  }
  return uVar1;
}

