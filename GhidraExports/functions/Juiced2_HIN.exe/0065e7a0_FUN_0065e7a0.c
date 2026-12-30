// FUN_0065e7a0 at 0065e7a0

void __thiscall FUN_0065e7a0(void *this,float param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xf78) = 0;
  *(undefined4 *)((int)this + 0xf84) = 0;
  *(undefined4 *)((int)this + 0xf80) = 0;
  *(undefined4 *)((int)this + 0xf7c) = 0;
  iVar1 = 5;
  do {
    FUN_006585a0(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)((int)this + 0xfdc) = *(undefined4 *)((int)this + 0xe20);
  *(undefined4 *)((int)this + 0xfe0) = *(undefined4 *)((int)this + 0xe24);
  *(undefined4 *)((int)this + 0xfe4) = *(undefined4 *)((int)this + 0xe28);
  *(undefined8 *)((int)this + 0xfec) = *(undefined8 *)((int)this + 0xe30);
  *(undefined8 *)((int)this + 0xff4) = *(undefined8 *)((int)this + 0xe38);
  return;
}

