// FUN_00553ceb at 00553ceb

void __thiscall FUN_00553ceb(int param_1,char param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x34 + param_1;
  if (param_3 == -1) {
    *(char *)(iVar2 + 0x4f) = param_2;
    *(char *)(iVar2 + 0x4e) = param_2;
  }
  else {
    *(char *)(iVar2 + 0x4f) = param_3;
    pcVar1 = (char *)(param_3 * 0x34 + 0x4e + param_1);
    *(char *)(iVar2 + 0x4e) = *pcVar1;
    *pcVar1 = param_2;
    *(char *)(*(char *)(iVar2 + 0x4e) * 0x34 + 0x4f + param_1) = param_2;
  }
  return;
}

