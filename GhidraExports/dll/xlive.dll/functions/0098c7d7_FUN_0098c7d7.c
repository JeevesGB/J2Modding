// FUN_0098c7d7 at 0098c7d7

void __fastcall FUN_0098c7d7(int param_1)

{
  char *pcVar1;
  int iVar2;
  int local_8;
  
  if (((*(char *)(param_1 + 0x14) == '\0') && (pcVar1 = (char *)(param_1 + 0x38), *pcVar1 != '\0'))
     && (local_8 = param_1, iVar2 = FUN_00986ec5(&local_8), -1 < iVar2)) {
    FUN_0053b8f1(pcVar1);
    *pcVar1 = '\0';
    if (iVar2 != 1) {
      FUN_00986f39(local_8);
    }
  }
  return;
}

