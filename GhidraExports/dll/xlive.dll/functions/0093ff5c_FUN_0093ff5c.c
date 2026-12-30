// FUN_0093ff5c at 0093ff5c

int __thiscall FUN_0093ff5c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_2 + 4) == 0x803) {
    iVar1 = *(int *)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 8) = 1;
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
    *(uint *)(iVar1 + 8) = *(uint *)(param_1 + 8) & 1;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  else if (*(int *)(param_2 + 4) == 0x804) {
    iVar1 = *(int *)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 8) = 1;
    iVar2 = FUN_0093ebe7(param_1 + 4,*(undefined4 *)(iVar1 + 4));
    if (-1 < iVar2) {
      if (*(int *)(iVar1 + 8) == 0) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
      }
      else {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
      }
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
    }
  }
  return iVar2;
}

