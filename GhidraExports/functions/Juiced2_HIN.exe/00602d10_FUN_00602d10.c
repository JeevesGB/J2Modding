// FUN_00602d10 at 00602d10

int __fastcall FUN_00602d10(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = 0;
  if (0 < (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0x34) {
    piVar3 = (int *)(*(int *)(param_1 + 0x28) + 0x24);
    do {
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + (piVar3[1] - *piVar3) / 0x84;
      piVar3 = piVar3 + 0xd;
    } while (iVar1 < (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0x34);
  }
  return iVar2;
}

