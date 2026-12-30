// FUN_00517e2a at 00517e2a

int __fastcall FUN_00517e2a(int param_1)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(param_1 + 0x30 + in_EAX * 4);
  if (iVar1 == -1) {
    return 0;
  }
  return iVar1 * 0x10 + param_1;
}

