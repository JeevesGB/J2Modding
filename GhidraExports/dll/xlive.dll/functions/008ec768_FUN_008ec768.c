// FUN_008ec768 at 008ec768

void FUN_008ec768(undefined4 param_1,short *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  ushort *puVar7;
  int *local_40;
  int *local_3c;
  int *local_38;
  short *local_34;
  ushort local_30 [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_3c = (int *)0x0;
  local_40 = (int *)0x0;
  local_34 = param_2;
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    for (; ((sVar5 = *local_34, sVar5 != 0x2c &&
            (((sVar5 != 0x7b && (sVar5 != 0x5b)) && (sVar5 != 0x5d)))) && (sVar5 != 0));
        local_34 = local_34 + 1) {
LAB_008ec8ec:
    }
    local_38 = (int *)0x0;
    iVar1 = FUN_00543057(param_1,0x14,&local_38);
    if (-1 < iVar1) {
      *local_38 = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[4] = param_3;
      FUN_008ec717(param_1,local_38,param_2,(int)local_34 - (int)param_2 >> 1);
      if (*local_38 != 0) {
        param_2 = local_34 + 1;
        if (local_3c == (int *)0x0) {
          local_3c = local_38;
        }
        else {
          local_40[2] = (int)local_38;
        }
        puVar7 = (ushort *)0x0;
        local_40 = local_38;
        if (*local_34 == 0x7b) {
          puVar7 = (ushort *)(local_34 + 1);
          sVar5 = 0x7b;
          do {
            if (sVar5 == 0x7d) break;
            local_34 = local_34 + 1;
            sVar5 = *local_34;
          } while (sVar5 != 0);
          uVar2 = (int)local_34 - (int)puVar7 >> 1;
          uVar6 = 0x13;
          if (uVar2 < 0x13) {
            uVar6 = uVar2;
          }
          StringCchCopyNW(local_30,0x14,puVar7,uVar6);
          local_30[uVar6] = 0;
          param_2 = local_34 + 2;
          local_34 = local_34 + 1;
        }
        if (*local_34 == 0x5b) {
          *(undefined2 *)(local_38 + 1) = 8;
          iVar1 = FUN_008ec768(param_1,param_2,local_38,&local_34);
          local_38[3] = iVar1;
          if (local_38[3] == 0) goto LAB_008ec8f6;
          iVar1 = local_38[3];
          iVar3 = FUN_008ec628(iVar1);
          if ((iVar3 != 0) && (puVar7 != (ushort *)0x0)) {
            FUN_008ec5e7(iVar1,local_30);
          }
          param_2 = local_34 + 1;
        }
        else if (puVar7 != (ushort *)0x0) {
          FUN_008ec5e7(local_38,local_30);
        }
        if (*local_34 == 0x5d) {
          psVar4 = local_34 + 1;
        }
        else {
          psVar4 = local_34;
          if (*local_34 != 0) goto LAB_008ec8ec;
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = psVar4;
        }
        goto LAB_008ec900;
      }
    }
LAB_008ec8f6:
    FUN_008ec67d(local_3c);
  }
LAB_008ec900:
  FUN_0045228a();
  return;
}

