// FUN_009b6290 at 009b6290

undefined4 FUN_009b6290(int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_290;
  ushort local_28a [3];
  int local_284;
  int local_10;
  int local_c;
  
  uVar5 = 0;
  local_c = 0;
  local_10 = FUN_009ba411(param_2);
  if (local_284 != 0) {
    puVar3 = local_28a;
    while ((uint)*puVar3 + local_10 + uVar5 <= param_3) {
      FUN_009b2b97(uVar5);
      uVar5 = uVar5 + (uint)*puVar3 + local_10;
      local_c = local_c + 1;
      if (uVar5 == param_3) {
        FUN_009b3403(param_1);
        param_3 = 0;
        if (local_c != 0) {
          puVar4 = &local_290;
          iVar6 = param_1 + 0x30;
          param_2 = local_c;
          do {
            iVar2 = FUN_009b293b(*puVar4);
            if (iVar2 == 0) {
              iVar2 = FUN_009b5de1(param_1,iVar6,puVar4);
            }
            else {
              iVar2 = FUN_009b98e6(param_1,iVar6,puVar4);
            }
            if (iVar2 < 0) {
              param_3 = iVar2;
            }
            iVar6 = iVar6 + 8;
            puVar4 = puVar4 + 5;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
          if ((int)param_3 < 0) {
            FUN_009b3e88(param_3);
          }
        }
        return 1;
      }
      if (param_3 < uVar5) {
        return 0;
      }
      if (local_c == 0x20) {
        return 0;
      }
      local_10 = FUN_009ba411(param_2 + uVar5);
      puVar1 = puVar3 + 0xd;
      puVar3 = puVar3 + 10;
      if (*(int *)puVar1 == 0) {
        return 0;
      }
    }
  }
  return 0;
}

