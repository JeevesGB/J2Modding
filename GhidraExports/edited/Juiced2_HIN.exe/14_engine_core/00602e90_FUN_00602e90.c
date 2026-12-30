// FUN_00602e90 at 00602e90

int __thiscall FUN_00602e90(void *this,int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int local_10 [4];
  
  pcVar1 = FUN_00570320();
  pcVar2 = "SHARED";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = this;
  }
  iVar3 = FUN_00603150(param_1,pcVar2);
  if (iVar3 == 0) {
    pcVar2 = "SHARED";
    if (pcVar1 != (char *)0x0) {
      pcVar2 = this;
    }
    FUN_00602d80(pcVar2);
    FUN_006037c0();
    FUN_00603610(local_10);
    iVar3 = *(int *)(param_1 + 8) + -0x38 +
            ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x38) * 0x38;
  }
  return iVar3;
}

