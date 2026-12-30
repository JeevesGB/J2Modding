// FUN_00aecc67 at 00aecc67

undefined4 __thiscall
FUN_00aecc67(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_22c;
  undefined4 local_228 [6];
  char acStack_210 [4];
  char local_20c [516];
  int local_8;
  
  uVar4 = 0;
  local_22c = 0;
  puVar5 = local_228;
  for (iVar3 = 0x88; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_8 = 0;
  iVar3 = FUN_00aec3b6();
  if ((((iVar3 == 0) && (*(code **)(param_1 + 0xa30) != (code *)0x0)) &&
      (*(int *)(param_1 + 0xa3c) != 0)) && (*(int *)(param_1 + 0xa40) != 0)) {
    iVar3 = (**(code **)(param_1 + 0xa30))(8,param_2);
    if (iVar3 != -1) {
      local_22c = 0x224;
      iVar1 = (**(code **)(param_1 + 0xa3c))(iVar3,&local_22c);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        do {
          sVar2 = _strlen(local_20c);
          iVar1 = __strnicmp(acStack_210 + sVar2,&DAT_00419fb8,4);
          if (iVar1 == 0) {
            FUN_00af6c64(param_4,&local_22c,param_5);
            uVar4 = 1;
            local_8 = 1;
          }
          iVar1 = (**(code **)(param_1 + 0xa40))(iVar3,&local_22c);
        } while ((iVar1 != 0) && (local_8 == 0));
      }
      FUN_00716778(iVar3);
      return uVar4;
    }
    thunk_FUN_006d4cd5();
  }
  return 0;
}

