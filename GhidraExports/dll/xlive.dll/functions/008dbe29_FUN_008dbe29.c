// FUN_008dbe29 at 008dbe29

undefined4 __thiscall
FUN_008dbe29(int param_1,int param_2,short param_3,ushort param_4,uint param_5)

{
  short *psVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 local_10;
  uint local_8;
  
  local_10 = 0;
  if (*(short *)(param_1 + 0x108ec + param_2 * 2) == -1) {
    local_10 = 0;
  }
  else {
    bVar5 = false;
    local_8 = 0;
    if (param_4 != 0) {
      puVar8 = (undefined4 *)(param_5 + 0x26);
      do {
        local_10 = 0;
        if (param_3 == 6) {
          iVar6 = FUN_008db9dd(param_2,puVar8[-8],puVar8[-7],puVar8[-5],puVar8[-6],0xba2b4000,
                               0x1c2b128,puVar8[-4],puVar8[-3],0,0,3);
LAB_008dbf39:
          if (iVar6 != 0) {
            bVar5 = true;
          }
        }
        else {
          if (param_3 == 7) {
            if ((DAT_00ab5508 != (int *)0x0) &&
               (iVar6 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar6 != 0)) {
              return 0x80004005;
            }
            psVar7 = (short *)*puVar8;
            param_5 = 0;
            if (psVar7 != (short *)0x0) {
              psVar1 = psVar7 + 1;
              do {
                sVar2 = *psVar7;
                psVar7 = psVar7 + 1;
              } while (sVar2 != 0);
              param_5 = (int)psVar7 - (int)psVar1 >> 1 & 0xffff;
            }
            uVar3 = puVar8[-8];
            uVar4 = puVar8[-7];
            uVar9 = __allmul(puVar8[-2] + 0xf422c080,(0xbdd3f7f < (uint)puVar8[-2]) + '\x02',
                             &DAT_00989680,0);
            iVar6 = FUN_008db9dd(param_2,uVar3,uVar4,puVar8[-5],puVar8[-6],uVar9,puVar8[-4],
                                 puVar8[-3],param_5,*puVar8,3);
            goto LAB_008dbf39;
          }
          local_10 = 0x80004005;
        }
        local_8 = local_8 + 1;
        puVar8 = (undefined4 *)((int)puVar8 + 0x2e);
      } while (local_8 < param_4);
      if (bVar5) {
        FUN_005091af(0x200000a,0);
      }
    }
  }
  return local_10;
}

