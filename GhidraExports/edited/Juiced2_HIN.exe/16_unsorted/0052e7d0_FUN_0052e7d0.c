// FUN_0052e7d0 at 0052e7d0

bool __fastcall FUN_0052e7d0(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if (((DAT_007a0ad4 != 0) && (*(int *)(param_1 + 0x2c) != 0)) && (in_EAX != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x84))();
    return (bool)('\x01' - (iVar1 != 0));
  }
  return false;
}

