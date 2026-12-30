// FUN_008b9d0c at 008b9d0c

uint __thiscall FUN_008b9d0c(uint *param_1,uint param_2,uint param_3)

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
  param_1[0x1b] = param_3;
  param_1[0x1a] = param_2;
  uVar6 = (param_2 / 6) * 6;
  if (uVar6 < uVar4) {
    do {
      iVar2 = (**(code **)(*param_1 + 0x28))(uVar6);
      if (iVar2 == 0) break;
      uVar6 = uVar6 + 6;
    } while (uVar6 < uVar4);
    if ((uVar6 < uVar4) && ((param_1[0x19] == 0 || (*(uint *)(param_1[0x10] + 0x10) != uVar6)))) {
      (**(code **)(*param_1 + 0x24))();
      DVar3 = GetTickCount();
      if (DVar3 - param_1[0x1e] < 1000) {
        param_1[0x1d] = 1;
        return 1;
      }
      param_1[0x10] = (uint)(param_1 + 1);
      local_c = 0;
      param_3 = 0;
      puVar7 = param_1;
      do {
        if (puVar7[3] == 0) {
          param_1[0x10] = (uint)(puVar7 + 1);
          break;
        }
        uVar5 = puVar7[5];
        if (uVar5 + 6 < param_2) {
          uVar5 = (param_2 - uVar5) - 5;
LAB_008b9dc2:
          if (local_c < uVar5) {
            param_1[0x10] = (uint)(puVar7 + 1);
            local_c = uVar5;
          }
        }
        else if (uVar4 <= uVar5) {
          uVar5 = (uVar5 - uVar4) + 1;
          goto LAB_008b9dc2;
        }
        param_3 = param_3 + 1;
        puVar7 = puVar7 + 5;
      } while (param_3 < 3);
      *(undefined4 *)(param_1[0x10] + 8) = 0;
      *(undefined4 *)(param_1[0x10] + 0xc) = 0;
      *(uint *)(param_1[0x10] + 0x10) = uVar6;
      puVar7 = param_1 + 0x11;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      puVar1 = (undefined4 *)param_1[0x10];
      uVar4 = (**(code **)(*param_1 + 0x38))(puVar1[4],6,puVar1[1],*puVar1,param_1 + 0x11);
      param_1[0x18] = uVar4;
      if (uVar4 == 0x800703e5) {
        DVar3 = GetTickCount();
        param_1[0x1e] = DVar3;
        param_1[0x19] = 1;
      }
      return param_1[0x19];
    }
  }
  return 0;
}

