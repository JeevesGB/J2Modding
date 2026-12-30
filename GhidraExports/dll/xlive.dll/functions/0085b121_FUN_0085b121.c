// FUN_0085b121 at 0085b121

uint __thiscall FUN_0085b121(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_18 [4];
  int iStack_14;
  uint uStack_10;
  
  uVar4 = *(uint *)(param_1 + 0x74);
  iVar3 = param_1 + 0x68;
  if (*(int *)(param_1 + 0x78) + uVar4 < uVar4) {
    _invalid_parameter_noinfo();
  }
  while( true ) {
    uVar2 = *(int *)(param_1 + 0x78) + *(uint *)(param_1 + 0x74);
    if (uVar2 < *(uint *)(param_1 + 0x74)) {
      _invalid_parameter_noinfo();
    }
    if ((iVar3 == 0) || (iVar3 != param_1 + 0x68)) {
      _invalid_parameter_noinfo();
    }
    if (uVar4 == uVar2) break;
    if (iVar3 == 0) {
      _invalid_parameter_noinfo();
    }
    if ((uint)(*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10)) <= uVar4) {
      _invalid_parameter_noinfo();
    }
    uVar2 = uVar4;
    if (*(uint *)(iVar3 + 8) <= uVar4) {
      uVar2 = uVar4 - *(uint *)(iVar3 + 8);
    }
    (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) + uVar2 * 4) + 4) + 0xc) + 8))();
    if ((uint)(*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10)) <= uVar4) {
      _invalid_parameter_noinfo();
    }
    cVar1 = FUN_0084a85d();
    if (cVar1 == '\0') {
      if ((uint)(*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10)) <= uVar4) {
        _invalid_parameter_noinfo();
      }
      uVar4 = uVar4 + 1;
    }
    else {
      uVar2 = uVar4 + 1;
      if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar2) ||
         (uVar2 < *(uint *)(iVar3 + 0xc))) {
        _invalid_parameter_noinfo();
      }
      FUN_0085a9f3(auStack_18,0,iVar3,uVar4,0,iVar3,uVar2);
      iVar3 = iStack_14;
      uVar4 = uStack_10;
    }
  }
  uVar4 = FUN_0085af65(param_2);
  return uVar4 & (-1 < (int)uVar4) - 1;
}

