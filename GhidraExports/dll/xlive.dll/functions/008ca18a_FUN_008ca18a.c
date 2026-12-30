// FUN_008ca18a at 008ca18a

undefined4 FUN_008ca18a(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined1 local_1ec [400];
  undefined1 local_5c [40];
  int local_34;
  byte *local_30;
  undefined1 local_2c [24];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_0055f805(param_3[1],*param_3,&param_3,&local_8);
  if (0 < iVar1) {
    while ((param_3 != (undefined4 *)0x0 &&
           (iVar1 = FUN_00560243(local_8,param_3,local_2c), 0 < iVar1))) {
      local_c = 10;
      iVar2 = FUN_00560174(&local_14,&local_c,local_1ec);
      if ((0 < iVar2) &&
         (((iVar2 = FUN_0055fb67(&DAT_0044df90,local_c,local_1ec), iVar2 != 0 &&
           (iVar2 = FUN_00560277(iVar2 + 0x20,local_5c), 0 < iVar2)) &&
          (iVar2 = *param_2, iVar2 == local_34)))) {
        bVar6 = false;
        iVar3 = 0;
        bVar7 = true;
        pbVar4 = (byte *)param_2[1];
        pbVar5 = local_30;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *pbVar4 < *pbVar5;
          bVar7 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if (!bVar7) {
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        }
        if (iVar3 == 0) {
          *param_4 = local_14;
          param_4[1] = local_10;
          return 0;
        }
      }
      local_8 = local_8 + iVar1;
      param_3 = (undefined4 *)((int)param_3 - iVar1);
    }
  }
  param_4[1] = 0;
  *param_4 = 0;
  return 2;
}

