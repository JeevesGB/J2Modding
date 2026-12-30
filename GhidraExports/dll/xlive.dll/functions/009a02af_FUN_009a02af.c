// FUN_009a02af at 009a02af

bool __thiscall FUN_009a02af(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 4) + param_2;
  bVar1 = uVar2 <= *(uint *)(param_1 + 8);
  if (bVar1) {
    *(uint *)(param_1 + 4) = uVar2;
  }
  return bVar1;
}

