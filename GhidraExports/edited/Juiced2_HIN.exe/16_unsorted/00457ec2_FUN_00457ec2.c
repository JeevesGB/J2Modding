// FUN_00457ec2 at 00457ec2

uint __thiscall FUN_00457ec2(void *this,float param_1)

{
  int in_EAX;
  uint uVar1;
  
  if (*(int *)((int)this + 0x38) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_005a21c0(in_EAX * 0x84 + *(int *)((int)this + 0x38),param_1);
  }
  return uVar1;
}

