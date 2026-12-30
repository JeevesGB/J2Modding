// FUN_004e3b9d at 004e3b9d

int FUN_004e3b9d(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                ushort param_6,int param_7,int *param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar3 = param_5;
  if ((((param_1 < 4) && (param_5 - 1U < 100)) && (param_9 != (int *)0x0)) &&
     ((param_6 == 0 || (param_7 != 0)))) {
    local_8 = 0;
    param_5 = 0;
    iVar2 = FUN_0053bdeb(param_1,2,&local_10);
    if (iVar2 < 0) {
      iVar2 = FUN_004d5115(iVar2);
    }
    else {
      iVar2 = FUN_00538917(param_1,0xfc,0x58040,0x58041,0x48,iVar3,0,&param_5);
      if ((iVar2 == 0) && (iVar2 = FUN_00538e9d(param_5,&local_8), iVar1 = local_8, iVar2 == 0)) {
        if (param_8 != (int *)0x0) {
          *param_8 = iVar3 * 0x9dc;
        }
        puVar7 = (undefined4 *)(local_8 + 0x18);
        memset(puVar7,0,0x48);
        uVar8 = (uint)param_6;
        iVar3 = (uVar8 + 0x13b) * iVar3 * 8;
        *(int *)(iVar1 + 0x4c) = iVar3;
        iVar3 = FUN_00543057(0x18000000,iVar3,(int *)(iVar1 + 0x50));
        if (iVar3 < 0) {
          iVar2 = 8;
        }
        else {
          *puVar7 = local_10;
          *(undefined4 *)(iVar1 + 0x1c) = local_c;
          uVar4 = FUN_0053c165(local_10,local_c);
          *(uint *)(iVar1 + 0x20) = uVar4 & 0xff;
          uVar5 = FUN_0096e3d6();
          *(undefined4 *)(iVar1 + 0x24) = uVar5;
          uVar4 = FUN_004e3b50();
          *(uint *)(iVar1 + 0x28) = uVar4 & 0xffff;
          *(undefined4 *)(iVar1 + 0x2c) = param_3;
          *(undefined4 *)(iVar1 + 0x30) = 4;
          uVar4 = FUN_0053c1c4(local_10,local_c);
          *(undefined4 *)(iVar1 + 0x44) = 0;
          *(uint *)(iVar1 + 0x34) = uVar4 & 0xff;
          *(undefined4 *)(iVar1 + 0x38) = param_2;
          *(undefined4 *)(iVar1 + 0x3c) = param_4;
          *(undefined4 *)(iVar1 + 0x40) = 8;
          *(undefined4 *)(iVar1 + 0x48) = 1;
          *(ushort *)(iVar1 + 0x58) = param_6;
          if (param_6 == 0) {
            *(undefined4 *)(iVar1 + 0x5c) = 0;
          }
          else {
            puVar7 = (undefined4 *)(*(int *)(iVar1 + 0x4c) + uVar8 * -8 + *(int *)(iVar1 + 0x50));
            if (param_6 != 0) {
              puVar6 = puVar7;
              uVar4 = uVar8;
              do {
                *puVar6 = *(undefined4 *)((param_7 - (int)puVar7) + (int)puVar6);
                puVar6[1] = *(undefined4 *)((param_7 - (int)puVar7) + 4 + (int)puVar6);
                puVar6 = puVar6 + 2;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            *(undefined4 **)(iVar1 + 0x5c) = puVar7;
          }
          *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + uVar8 * -8;
          iVar2 = 0;
          *param_9 = param_5;
          param_5 = 0;
        }
      }
    }
    if (param_5 != 0) {
      Ordinal_5251(param_5);
    }
    if (local_8 != 0) {
      FUN_004fe720(local_8);
    }
  }
  else {
    iVar2 = 0x57;
  }
  return iVar2;
}

