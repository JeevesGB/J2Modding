// FUN_008c933f at 008c933f

undefined4 FUN_008c933f(undefined4 param_1,byte *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined1 local_1b0 [400];
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  int local_14;
  byte *local_10;
  int local_c;
  undefined1 local_5;
  
  piVar1 = param_4;
  local_5 = 0x31;
  local_c = 10;
  iVar2 = FUN_00560174(param_4,&local_c,local_1b0);
  if ((((iVar2 < 1) || (local_c == 0)) ||
      (iVar2 = FUN_0055fb67(&DAT_0044df60,local_c,local_1b0), iVar2 == 0)) ||
     (iVar2 = FUN_0055f805(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x20),&param_4,
                           &local_10), iVar2 < 1)) {
    return 0x80091006;
  }
  if ((int *)*param_3 == param_4) {
    bVar6 = false;
    iVar2 = 0;
    bVar7 = true;
    piVar4 = param_4;
    pbVar5 = param_2;
    do {
      if (piVar4 == (int *)0x0) break;
      piVar4 = (int *)((int)piVar4 + -1);
      bVar6 = *pbVar5 < *local_10;
      bVar7 = *pbVar5 == *local_10;
      pbVar5 = pbVar5 + 1;
      local_10 = local_10 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
    }
    if (iVar2 == 0) {
      local_1c = &local_5;
      local_14 = piVar1[1] + 1;
      local_18 = *piVar1 + -1;
      local_20 = 1;
      uVar3 = FUN_008ca642(param_1,2,&local_20,param_2,param_3);
      return uVar3;
    }
  }
  return 0x80091007;
}

