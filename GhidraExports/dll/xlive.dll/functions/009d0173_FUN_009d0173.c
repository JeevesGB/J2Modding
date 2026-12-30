// FUN_009d0173 at 009d0173

uint __thiscall FUN_009d0173(uint *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint local_c;
  
  uVar4 = param_3 + param_2;
  param_1[0x11] = param_3;
  param_1[0x10] = param_2;
  uVar6 = (param_2 / 0x14) * 0x14;
  if (uVar6 < uVar4) {
    do {
      iVar2 = (**(code **)(*param_1 + 0x28))(uVar6);
      if (iVar2 == 0) break;
      uVar6 = uVar6 + 0x14;
    } while (uVar6 < uVar4);
    if ((uVar6 < uVar4) && ((param_1[0xf] == 0 || (*(uint *)(param_1[6] + 0x10) != uVar6)))) {
      (**(code **)(*param_1 + 0x24))();
      DVar3 = GetTickCount();
      if (DVar3 - param_1[0x14] < 1000) {
        param_1[0x13] = 1;
        return 1;
      }
      param_1[6] = (uint)(param_1 + 1);
      local_c = 0;
      param_3 = 0;
      puVar7 = param_1;
      do {
        if (puVar7[3] == 0) {
          param_1[6] = (uint)(puVar7 + 1);
          break;
        }
        uVar5 = puVar7[5];
        if (uVar5 + 0x14 < param_2) {
          uVar5 = (param_2 - uVar5) - 0x13;
LAB_009d0229:
          if (local_c < uVar5) {
            param_1[6] = (uint)(puVar7 + 1);
            local_c = uVar5;
          }
        }
        else if (uVar4 <= uVar5) {
          uVar5 = (uVar5 - uVar4) + 1;
          goto LAB_009d0229;
        }
        param_3 = param_3 + 1;
        puVar7 = puVar7 + 5;
      } while (param_3 == 0);
      *(undefined4 *)(param_1[6] + 8) = 0;
      *(undefined4 *)(param_1[6] + 0xc) = 0;
      *(uint *)(param_1[6] + 0x10) = uVar6;
      puVar7 = param_1 + 7;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      puVar1 = (undefined4 *)param_1[6];
      uVar4 = (**(code **)(*param_1 + 0x38))(puVar1[4],0x14,puVar1[1],*puVar1,param_1 + 7);
      param_1[0xe] = uVar4;
      if (uVar4 == 0x800703e5) {
        DVar3 = GetTickCount();
        param_1[0x14] = DVar3;
        param_1[0xf] = 1;
      }
      return param_1[0xf];
    }
  }
  return 0;
}

