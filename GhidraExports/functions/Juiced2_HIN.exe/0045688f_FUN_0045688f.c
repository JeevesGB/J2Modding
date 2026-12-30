// FUN_0045688f at 0045688f

undefined4 __fastcall FUN_0045688f(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  piVar2 = *(int **)(iVar1 + 0x28);
  iVar4 = 0;
  if (0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU)) {
    iVar3 = 0;
    do {
      FUN_00564870(*(int *)(*(int *)(param_1 + 0x24) + 0x24 + iVar3),-1);
      piVar2 = *(int **)(iVar1 + 0x28);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x2c;
    } while (iVar4 < piVar2[1] - *piVar2 >> 2);
  }
  return 1;
}

