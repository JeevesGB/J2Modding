// FUN_00454f38 at 00454f38

void __thiscall FUN_00454f38(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  
  if (*(int *)((int)this + 0x20) == param_1) {
    iVar1 = *(int *)(DAT_007a08e8 + 0x48);
    piVar2 = *(int **)(iVar1 + 0x28);
    iVar3 = 0;
    if (0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU)) {
      local_c = 0;
      do {
        FUN_00454f9a(this,*(int *)((int)this + 0x24) + local_c,iVar3);
        piVar2 = *(int **)(iVar1 + 0x28);
        local_c = local_c + 0xf0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < piVar2[1] - *piVar2 >> 2);
    }
  }
  return;
}

