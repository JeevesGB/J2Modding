// FUN_0044bb73 at 0044bb73

void __thiscall FUN_0044bb73(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  if ((*(int *)((int)this + 0x20) == param_1) &&
     (piVar2 = *(int **)(iVar1 + 0x28), iVar3 = 0, 0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU))) {
    do {
      FUN_0044bbc5((int)this,iVar3);
      FUN_0044c62c(iVar3);
      FUN_0044c4bb(this,iVar3);
      piVar2 = *(int **)(iVar1 + 0x28);
      iVar3 = iVar3 + 1;
    } while (iVar3 < piVar2[1] - *piVar2 >> 2);
  }
  return;
}

