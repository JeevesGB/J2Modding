// FUN_00418f59 at 00418f59

int FUN_00418f59(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  
  iVar1 = *(int *)((int)**(undefined4 **)(in_EAX + 0x14) + 0x140);
  iVar2 = FUN_00418b74((void *)**(undefined4 **)(in_EAX + 0x14),(param_1 - iVar1) / 0x70);
  return iVar2 * 0x70 + iVar1;
}

