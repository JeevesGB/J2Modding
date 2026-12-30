// FUN_0094d950 at 0094d950

void __thiscall FUN_0094d950(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar2 = param_2;
  uVar4 = *(uint *)(param_1 + 0x74);
  local_8 = param_1;
  if (param_2 < (int)uVar4) {
    FUN_0094b30c(param_2 + -4);
  }
  else if (uVar4 != ~uVar4) {
    do {
      if (iVar2 <= (int)uVar4) {
        return;
      }
      iVar3 = FUN_0094d4f1(iVar2,&local_8,&param_2);
      if (iVar3 != 0) {
        return;
      }
      uVar1 = *(uint *)(param_1 + 0x74);
      FUN_0094b30c(uVar1 + 4);
      uVar4 = *(uint *)(param_1 + 0x74);
    } while (uVar4 != uVar1);
  }
  return;
}

