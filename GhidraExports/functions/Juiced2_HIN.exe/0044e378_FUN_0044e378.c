// FUN_0044e378 at 0044e378

void __thiscall FUN_0044e378(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  float *pfVar4;
  int iVar5;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  if ((*(int *)((int)this + 0x20) == param_1) &&
     (piVar2 = *(int **)(iVar1 + 0x28), iVar5 = 0, 0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU))) {
    pfVar4 = (float *)&DAT_007a095c;
    do {
      iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),iVar5);
      if (iVar3 != 0) {
        FUN_0044e2bd(extraout_ECX,pfVar4,iVar5);
      }
      piVar2 = *(int **)(iVar1 + 0x28);
      iVar5 = iVar5 + 1;
      pfVar4 = pfVar4 + 1;
    } while (iVar5 < piVar2[1] - *piVar2 >> 2);
  }
  return;
}

