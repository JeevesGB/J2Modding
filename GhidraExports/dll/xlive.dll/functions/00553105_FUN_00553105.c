// FUN_00553105 at 00553105

void __thiscall FUN_00553105(int param_1,char param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x20 + param_1;
  if (param_3 == -1) {
    *(char *)(iVar2 + 0x32) = param_2;
    *(char *)(iVar2 + 0x31) = param_2;
  }
  else {
    *(char *)(iVar2 + 0x32) = param_3;
    pcVar1 = (char *)(param_3 * 0x20 + 0x31 + param_1);
    *(char *)(iVar2 + 0x31) = *pcVar1;
    *pcVar1 = param_2;
    *(char *)(*(char *)(iVar2 + 0x31) * 0x20 + 0x32 + param_1) = param_2;
  }
  return;
}

