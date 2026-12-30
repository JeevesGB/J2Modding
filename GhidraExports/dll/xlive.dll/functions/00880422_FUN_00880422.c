// FUN_00880422 at 00880422

int __fastcall FUN_00880422(int *param_1)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  if (param_1[10] == 0) {
    return 0;
  }
  local_8 = 0x3e5;
  iVar2 = (**(code **)(*param_1 + 4))();
  if (iVar2 == 0) {
    uVar1 = param_1[10];
    iVar2 = param_1[9];
    DVar3 = GetTickCount();
    if (DVar3 - iVar2 <= uVar1) {
      return local_8;
    }
    (**(code **)(*param_1 + 0x10))();
  }
  else {
    local_8 = (**(code **)(*param_1 + 8))();
    if (local_8 != 0) {
      iVar2 = param_1[0x10];
      goto LAB_008804b6;
    }
    if ((param_1[8] == 0) ||
       (iVar2 = Ordinal_651(param_1[0xb],param_1[8],local_10,local_c), iVar2 != 0)) {
      iVar2 = (**(code **)(*param_1 + 0x18))();
      return iVar2;
    }
    uVar1 = param_1[10];
    iVar2 = param_1[9];
    DVar3 = GetTickCount();
    if (DVar3 - iVar2 <= uVar1) {
      return local_8;
    }
  }
  iVar2 = 0x5b;
LAB_008804b6:
  (**(code **)(*param_1 + 0x1c))(iVar2);
  return local_8;
}

