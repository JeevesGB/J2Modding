// FUN_00418b74 at 00418b74

int __thiscall FUN_00418b74(void *this,int param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = param_1 + in_EAX;
  if (iVar1 < 0) {
    do {
      iVar1 = iVar1 + (*(int *)((int)this + 0x144) - *(int *)((int)this + 0x140)) / 0x70;
    } while (iVar1 < 0);
  }
  if ((*(int *)((int)this + 0x144) - *(int *)((int)this + 0x140)) / 0x70 <= iVar1) {
    do {
      iVar1 = iVar1 + (*(int *)((int)this + 0x144) - *(int *)((int)this + 0x140)) / -0x70;
    } while ((*(int *)((int)this + 0x144) - *(int *)((int)this + 0x140)) / 0x70 <= iVar1);
  }
  return iVar1;
}

