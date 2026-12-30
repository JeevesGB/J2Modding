// FUN_0045677e at 0045677e

void __thiscall FUN_0045677e(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)((int)this + 0x20) == param_1) {
    iVar4 = 0;
    if (*(int *)(DAT_007a08e8 + 0x414) == 0) {
      iVar1 = *(int *)(DAT_007a08e8 + 0x48);
      piVar2 = *(int **)(iVar1 + 0x28);
      if (0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU)) {
        do {
          iVar5 = iVar4;
          iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),iVar4);
          FUN_0045646e(this,iVar3,iVar5);
          piVar2 = *(int **)(iVar1 + 0x28);
          iVar4 = iVar4 + 1;
        } while (iVar4 < piVar2[1] - *piVar2 >> 2);
      }
    }
    else {
      FUN_0045646e(this,*(int *)(DAT_007992a4 + 0x34),0);
    }
  }
  return;
}

