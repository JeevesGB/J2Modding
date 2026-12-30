// FUN_004a8b84 at 004a8b84

void FUN_004a8b84(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  float extraout_ECX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int local_78;
  undefined1 *local_74;
  float local_68;
  undefined4 local_64;
  int local_60;
  undefined1 *local_5c;
  uint local_58;
  undefined1 *local_54;
  int local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_64 = param_3;
  local_50 = param_4;
  local_58 = 0;
  if ((*(int *)(param_5 + 0x28) - *(int *)(param_5 + 0x24)) / 0x74 != 0) {
    local_60 = 0;
    do {
      iVar3 = local_60;
      iVar2 = *(int *)(param_5 + 0x24) + local_60;
      local_54 = *(undefined1 **)(iVar2 + 0x10);
      FUN_004a8d38((float *)(iVar2 + 8),param_2,(float *)&stack0xffffff74);
      FUN_004b983b(local_50,param_1,(int)local_54,local_58);
      FUN_0040c570(*(char **)(*(int *)(iVar3 + 0x10 + *(int *)(param_5 + 0x24)) + 0x4c));
      iVar3 = (int)local_74 - local_78;
      if (iVar3 == 0) {
        iVar2 = 0;
        iVar3 = 0;
      }
      else {
        iVar2 = iVar3 + -1;
        iVar3 = iVar3 + -1;
      }
      puVar1 = (undefined1 *)(local_78 + -1 + iVar3);
      local_5c = (undefined1 *)(iVar2 + local_78);
      iVar3 = (int)local_74 - (int)local_5c;
      local_54 = puVar1;
      for (; local_5c != local_74; local_5c = local_5c + 1) {
        if (local_54 != (undefined1 *)0x0) {
          *local_54 = *local_5c;
        }
        local_54 = local_54 + 1;
      }
      FUN_00570730(local_5c,local_4c,"%s%d");
      FUN_0040cb25(local_4c);
      FUN_0056a720((int *)(*(int *)(local_50 + 0x24) + 0x10 + local_60));
      if (local_78 != 0) {
        FUN_0056e3b0(local_78);
      }
      local_58 = local_58 + 1;
      local_60 = local_60 + 0x74;
      local_74 = puVar1 + iVar3;
    } while (local_58 < (uint)((*(int *)(param_5 + 0x28) - *(int *)(param_5 + 0x24)) / 0x74));
  }
  FUN_00433834(1);
  FUN_0049d977();
  fVar5 = extraout_ECX;
  fVar6 = extraout_ECX;
  FUN_004a8d38(&local_68,param_2,(float *)&stack0xffffff74);
  iVar3 = local_50;
  FUN_004b9b93(fVar5,fVar6);
  FUN_0049d977();
  fVar4 = (float10)(**(code **)(**(int **)(*(int *)(iVar3 + 0x24) + 0x10) + 0x24))();
  if ((fVar4 + (float10)local_68 <= (float10)0) || (1.0 <= local_68)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  FUN_00433834(uVar7);
  *(undefined4 *)(iVar3 + 0x34) = param_6;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

