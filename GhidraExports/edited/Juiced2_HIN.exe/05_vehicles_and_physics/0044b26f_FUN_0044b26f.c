// FUN_0044b26f at 0044b26f

void __thiscall FUN_0044b26f(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  void *this_00;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  if ((*(int *)((int)this + 0x20) == param_1) &&
     (piVar2 = *(int **)(iVar1 + 0x28), this_00 = (void *)0x0,
     0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU))) {
    do {
      FUN_0044b2c2(this_00,(int)this);
      FUN_0044c62c((int)this_00);
      FUN_0044c4bb(this,(int)this_00);
      piVar2 = *(int **)(iVar1 + 0x28);
      this_00 = (void *)((int)this_00 + 1);
    } while ((int)this_00 < piVar2[1] - *piVar2 >> 2);
  }
  return;
}

