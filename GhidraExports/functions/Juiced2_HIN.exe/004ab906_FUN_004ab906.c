// FUN_004ab906 at 004ab906

void FUN_004ab906(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_34;
  int local_30;
  undefined4 local_2c;
  int local_24;
  int local_20;
  undefined4 local_1c;
  uint local_14;
  int *local_10;
  uint local_c;
  
  FUN_004aeae5();
  local_30 = 0;
  local_34 = (undefined4 *)0x0;
  local_2c = 0;
  local_20 = 0;
  local_24 = 0;
  local_1c = 0;
  FUN_004aaae4(&local_34);
  uVar1 = local_30 - (int)local_34 >> 2;
  iVar6 = 0;
  puVar5 = local_34;
  if (uVar1 != 0) {
    do {
      local_c = uVar1;
      FUN_0042a6cb(puVar5);
      puVar5 = puVar5 + 1;
      uVar1 = local_c + -1;
    } while (local_c + -1 != 0);
    local_c = 0;
    iVar6 = local_20;
  }
  if (param_3 == 0) {
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  else {
    *(int *)(param_2 + 0xc) = *(int *)(param_3 + 0x24) - *(int *)(param_3 + 0x20) >> 4;
  }
  local_14 = iVar6 - local_24 >> 2;
  iVar6 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    do {
      piVar2 = FUN_00571db0();
      iVar3 = FUN_00401063(0x58,0x10,0,0,piVar2);
      if (iVar3 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_0049d9f1();
      }
      iVar4 = DAT_007992bc;
      iVar3 = DAT_007992b8;
      local_10 = piVar2;
      if (iVar6 == 0) {
        piVar2[3] = 1;
        piVar2[1] = 0;
        piVar2[2] = 0;
        *piVar2 = 0;
        iVar7 = 0;
        piVar2 = *(int **)(*(int *)(iVar4 + 0x74) * 0x78 + 0xc + iVar3);
      }
      else {
        if (param_3 == 0) {
          uVar1 = FUN_004ab8e7();
        }
        else {
          local_c = 0;
          iVar3 = *(int *)(param_3 + 0x20);
          if (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2 != 0) {
            do {
              iVar4 = __stricmp(*(char **)(iVar6 * 0x10 + iVar3),
                                *(char **)(*(int *)(*(int *)(param_1 + 0x68) + local_c * 4) + 0x10))
              ;
              uVar1 = local_c;
              if (iVar4 == 0) goto LAB_004aba5d;
              local_c = local_c + 1;
            } while (local_c < (uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2));
          }
          FUN_004320d2();
          DebugBreak();
          uVar1 = 0xffffffff;
        }
LAB_004aba5d:
        piVar2[3] = 2;
        piVar2[1] = iVar6;
        piVar2[2] = iVar6;
        iVar7 = 1;
        *piVar2 = iVar6;
        piVar2 = *(int **)(*(int *)(param_1 + 0x68) + uVar1 * 4);
      }
      FUN_0049daed(piVar2,0,iVar7);
      uVar1 = FUN_004010f2();
      FUN_0049da8b(*(undefined4 **)(local_24 + (uVar1 % local_14) * 4),0);
      FUN_0042a6cb(&local_10);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_2 + 0xc));
  }
  if (local_24 != 0) {
    FUN_0056e3b0(local_24);
  }
  if (local_34 != (undefined4 *)0x0) {
    FUN_0056e3b0((int)local_34);
  }
  return;
}

