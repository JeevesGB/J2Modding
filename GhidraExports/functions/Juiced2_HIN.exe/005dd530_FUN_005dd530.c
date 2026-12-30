// FUN_005dd530 at 005dd530

void __fastcall FUN_005dd530(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  
  iVar1 = *(int *)(in_EAX + 4);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if ((*(byte *)(iVar1 + 0x20) & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x24);
    }
    iVar1 = iVar1 + 0x34 + iVar2 + *(int *)(iVar1 + 0x28) * 8;
  }
  return;
}

