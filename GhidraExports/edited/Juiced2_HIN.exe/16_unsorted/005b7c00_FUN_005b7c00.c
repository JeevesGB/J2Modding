// FUN_005b7c00 at 005b7c00

int __fastcall FUN_005b7c00(int param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = *(int *)(in_EAX + 0x100);
  if (param_1 != 0) {
    iVar1 = iVar1 + param_1 * 8;
  }
  return iVar1;
}

