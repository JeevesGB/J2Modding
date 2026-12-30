// FUN_008f0208 at 008f0208

undefined4 __thiscall FUN_008f0208(undefined4 param_1,u_short param_2)

{
  u_short uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_008f0cd4(param_1);
  uVar1 = ntohs(param_2);
  iVar2 = FUN_008ef0cc(uVar1);
  if (iVar2 == 0) {
    uVar3 = 0x80072726;
  }
  else {
    FUN_008efcaf(iVar2);
    uVar3 = 0;
  }
  FUN_008f15a5();
  return uVar3;
}

