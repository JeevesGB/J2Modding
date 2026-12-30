// FUN_00548f88 at 00548f88

undefined4 FUN_00548f88(PCNZCH param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *param_2 = -1;
  iVar2 = 0;
  uVar3 = 0;
  do {
    iVar1 = CompareStringA(0x800,1,param_1,-1,*(PCNZCH *)((int)&PTR_s_signin_xex_00405628 + uVar3),
                           -1);
    if (iVar1 == 2) {
      *param_2 = iVar2;
      return 0;
    }
    uVar3 = uVar3 + 0xc;
    iVar2 = iVar2 + 1;
  } while (uVar3 < 0x84);
  return 0x80004005;
}

