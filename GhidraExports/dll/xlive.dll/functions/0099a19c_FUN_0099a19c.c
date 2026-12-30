// FUN_0099a19c at 0099a19c

byte __fastcall FUN_0099a19c(int param_1)

{
  int iVar1;
  byte bVar2;
  int local_8;
  
  if ((*(int *)(param_1 + 0x18) == 1) || (*(int *)(param_1 + 0x18) == 3)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  if ((*(uint *)(param_1 + 0x24) & 1) != 0) {
    bVar2 = 1;
  }
  if ((*(uint *)(param_1 + 0x24) & 2) != 0) {
    bVar2 = 0;
  }
  if (*(short *)(param_1 + 0x16) == 0x5841) {
    local_8 = param_1;
    iVar1 = FUN_0055a23f(&local_8,0);
    if (iVar1 == 0) {
      bVar2 = (byte)local_8 & 1;
    }
  }
  return bVar2;
}

