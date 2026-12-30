// FUN_0056b4f0 at 0056b4f0

void __fastcall FUN_0056b4f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < (int)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) & 0xfffffffcU)) {
    piVar3 = *(int **)(param_1 + 0xec);
    do {
      iVar1 = *piVar3;
      if (*(int *)(iVar1 + 0x14) == 1) {
        *(undefined4 *)(iVar1 + 0xa0) = 0;
        *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 0x80);
        *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(iVar1 + 0x84);
        *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0x88);
        *(undefined4 *)(iVar1 + 0x78) = *(undefined4 *)(iVar1 + 0x8c);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2);
  }
  return;
}

