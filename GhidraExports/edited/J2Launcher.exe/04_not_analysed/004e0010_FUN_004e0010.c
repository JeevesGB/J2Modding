// FUN_004e0010 at 004e0010

void FUN_004e0010(undefined4 *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 **ppuVar6;
  undefined4 *local_4c;
  uint local_48;
  undefined4 *local_40;
  int local_3c;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 **local_14;
  undefined4 *local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  pcVar1 = DAT_00cc74c6;
  if (((param_1 != (undefined4 *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar2 = (*DAT_00cc74c6)(0,param_2);
    local_10 = (undefined4 *)(*DAT_00cc74c2)(uVar2);
    local_14 = (undefined4 **)param_1;
    iVar3 = (*DAT_00cc7702)(param_1,param_3,4,&local_8);
    if (iVar3 != 0) {
      puVar5 = local_10;
      for (uVar4 = param_2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = *local_14;
        local_14 = local_14 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)local_14;
        local_14 = (undefined4 **)((int)local_14 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      local_14 = &local_4c;
      ppuVar6 = local_14;
      for (iVar3 = 0x38; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)ppuVar6 = 0;
        ppuVar6 = (undefined4 **)((int)ppuVar6 + 1);
      }
      local_4c = local_10;
      local_48 = param_2;
      local_2c = &LAB_004dffee;
      local_28 = &LAB_004dffff;
      local_24 = (*pcVar1)();
      iVar3 = FUN_009d6822(&local_4c,s_1_2_2_00cbb154,0x38);
      if (iVar3 == 0) {
        local_40 = param_1;
        local_3c = param_3;
        iVar3 = FUN_009d6925(&local_4c,4);
        if (((iVar3 == 1) && (iVar3 = FUN_009d7a49(&local_4c), iVar3 == 0)) &&
           (iVar3 = (*DAT_00cc7702)(param_1,param_3,local_8,local_c), iVar3 != 0)) {
          uVar2 = (*pcVar1)(0,local_10);
          (*DAT_00cc74ba)(uVar2);
        }
      }
    }
  }
  return;
}

