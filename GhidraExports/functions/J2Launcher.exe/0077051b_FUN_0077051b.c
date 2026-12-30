// FUN_0077051b at 0077051b

int FUN_0077051b(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4) & 0x100;
  if (uVar2 == (*(uint *)(param_2 + 4) & 0x100)) {
    iVar1 = FUN_0076d12c(param_1,param_2);
    if (uVar2 != 0) {
      iVar1 = -iVar1;
    }
  }
  else {
    iVar1 = (uint)(uVar2 == 0) * 2 + -1;
  }
  return iVar1;
}

