// FUN_0089ff36 at 0089ff36

undefined4 __thiscall FUN_0089ff36(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  int *local_8;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    piVar1 = param_1 + 3;
    *(undefined2 *)(param_1 + 2) = 0;
    local_8 = param_1;
    if (*piVar1 != 0) {
      PassportFreeMemory(*piVar1);
      *piVar1 = 0;
    }
    *(undefined2 *)(param_1 + 4) = 0;
    iVar3 = GetIdentityPropertyByName(param_2,L"MemberName",piVar1);
    if ((iVar3 < 0) ||
       (lVar4 = StringCbLengthW((ushort *)*piVar1,0xffff,(uint *)&local_8), lVar4 < 0)) {
      uVar2 = 0;
    }
    else {
      *(undefined2 *)(param_1 + 4) = local_8._0_2_;
      *param_1 = param_2;
      uVar2 = 1;
    }
  }
  return uVar2;
}

