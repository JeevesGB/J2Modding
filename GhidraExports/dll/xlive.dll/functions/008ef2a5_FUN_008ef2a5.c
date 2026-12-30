// FUN_008ef2a5 at 008ef2a5

bool __thiscall FUN_008ef2a5(undefined4 param_1,u_short param_2)

{
  u_short uVar1;
  int iVar2;
  
  FUN_008f0cd4(param_1);
  uVar1 = ntohs(param_2);
  iVar2 = FUN_008ef0cc(uVar1);
  FUN_008f15a5();
  return iVar2 != 0;
}

