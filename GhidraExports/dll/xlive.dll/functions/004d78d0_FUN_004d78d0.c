// FUN_004d78d0 at 004d78d0

undefined4 FUN_004d78d0(BSTR param_1)

{
  BSTR pOVar1;
  int iVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  pOVar1 = param_1;
  if (param_1 == (BSTR)0x0) {
    local_8 = 0x80070057;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0x24))(param_1,&param_1);
    if (-1 < iVar2) {
      SysFreeString(param_1);
      iVar2 = (**(code **)(*(int *)pOVar1 + 0x2c))(pOVar1,local_c);
      if (-1 < iVar2) {
        (**(code **)(*(int *)pOVar1 + 0x30))(pOVar1,local_10);
      }
    }
    iVar2 = (**(code **)(*(int *)pOVar1 + 0x1c))(pOVar1,&local_8);
    if (iVar2 < 0) {
      local_8 = 0x80004005;
    }
  }
  return local_8;
}

