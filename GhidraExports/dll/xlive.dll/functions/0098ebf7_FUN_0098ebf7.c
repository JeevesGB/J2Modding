// FUN_0098ebf7 at 0098ebf7

void FUN_0098ebf7(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_c;
  
  local_c = 2;
  if ((param_1 != 0) || (param_2 != 0)) {
    uVar1 = FUN_005453ee(1);
    do {
      iVar2 = FUN_00978052(param_1,param_2,0);
      if (iVar2 == 0) break;
      bVar3 = local_c != 0;
      local_c = local_c + -1;
    } while (bVar3);
    FUN_00992ab2(0,iVar2);
    FUN_005453ee(uVar1);
  }
  FUN_0045228a();
  return;
}

