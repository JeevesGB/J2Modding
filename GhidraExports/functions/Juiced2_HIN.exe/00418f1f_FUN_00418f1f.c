// FUN_00418f1f at 00418f1f

int FUN_00418f1f(void)

{
  void *this;
  int in_EAX;
  int iVar1;
  ulonglong uVar2;
  
  this = (void *)**(undefined4 **)(in_EAX + 0x14);
  uVar2 = FUN_006bc496();
  iVar1 = FUN_00418b74(this,((int)uVar2 * 0x70) / 0x70);
  return iVar1 * 0x70 + *(int *)((int)this + 0x140);
}

