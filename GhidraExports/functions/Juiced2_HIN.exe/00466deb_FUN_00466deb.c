// FUN_00466deb at 00466deb

void __thiscall FUN_00466deb(void *this,int param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  
  if ((in_EAX == 0) && (in_EAX = FUN_00466e62(param_1), in_EAX == 0)) {
    return;
  }
  iVar1 = *(int *)(in_EAX + 0x214);
  if (*(int *)(iVar1 + 0x9b0) != 0) {
    if (*(int **)((int)this + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x3c) + 0x24))(DAT_007a08e8 + 4,iVar1 + 0x18,iVar1,0);
    }
    FUN_0047904e(*(int *)(in_EAX + 0x214),param_2);
    if ((param_2 != 0) && (iVar1 = *(int *)((int)this + 0x3c), iVar1 != 0)) {
      FUN_00461189();
      FUN_00460eeb(iVar1);
    }
  }
  return;
}

