// FUN_0093c934 at 0093c934

undefined4 FUN_0093c934(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar1 = param_1;
  local_8 = 0;
  uVar2 = FUN_0093b83b(param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab628c);
  if (param_2 == 0) {
    iVar3 = FUN_0093b7f5(puVar1,uVar2);
    if (iVar3 == 0) {
      local_8 = 0x8007000e;
    }
    goto LAB_0093ca2d;
  }
  iVar3 = FUN_00967fc2(param_2);
  if (iVar3 == -1) {
    if (puVar1 == (undefined4 *)0x0) goto LAB_0093ca2d;
    param_1 = (undefined4 *)FUN_00936e15(0x10);
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    if (param_1 != (undefined4 *)0x0) {
      iVar3 = FUN_0093b7b8(puVar1,uVar2);
      if ((iVar3 == 0) || (iVar3 = FUN_00937625(param_2,&param_1), iVar3 == 0)) {
        local_8 = 0x8007000e;
        FUN_0093b81b(1);
      }
      goto LAB_0093ca2d;
    }
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      if (*(int *)(DAT_00ab62dc + iVar3 * 4) != 0) {
        FUN_0093b81b(1);
      }
      Remove(param_2);
      goto LAB_0093ca2d;
    }
    iVar3 = FUN_0093b7f5(puVar1,uVar2);
    if (iVar3 != 0) goto LAB_0093ca2d;
  }
  local_8 = 0x8007000e;
LAB_0093ca2d:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab628c);
  return local_8;
}

