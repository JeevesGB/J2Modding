// FUN_008e32ee at 008e32ee

undefined4 __thiscall FUN_008e32ee(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_20 [5];
  int local_c;
  int local_8;
  
  local_20[0] = (undefined4 *)0x0;
  local_20[1] = (undefined4 *)0x0;
  local_20[2] = (undefined4 *)0x0;
  local_20[3] = (undefined4 *)0x0;
  puVar6 = (undefined4 *)(param_1 + 0xb52c);
  iVar5 = (int)local_20 - (int)param_2;
  local_8 = 4;
  local_20[4] = puVar6;
  local_c = param_1;
  do {
    iVar1 = *param_2;
    if (iVar1 == -1) {
      *(undefined4 *)(iVar5 + (int)param_2) = *puVar6;
    }
    else if (iVar1 == -2) {
      puVar2 = (uint *)*puVar6;
      if (puVar2[9] == 0) {
        FUN_008d2631(puVar2);
      }
      else {
        FUN_005383e9(puVar2 + 2,0);
        *puVar2 = *puVar2 & 0xfffffffe;
        puVar2[1] = 3;
      }
    }
    else if (iVar1 != -3) {
      local_20[iVar1] = (undefined4 *)*puVar6;
    }
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  uVar3 = 0;
  do {
    if (*(int *)(param_3 + uVar3 * 8) != 0 || *(int *)(param_3 + 4 + uVar3 * 8) != 0) {
      uVar4 = 0;
      puVar2 = (uint *)(local_c + 0x1c);
      do {
        if ((*puVar2 & 1) == 0) {
          *puVar2 = *puVar2 | 1;
          local_20[uVar3] = puVar2;
          break;
        }
        uVar4 = uVar4 + 1;
        puVar2 = puVar2 + 0xb51;
      } while (uVar4 < 4);
    }
    uVar3 = uVar3 + 1;
    if (3 < uVar3) {
      *local_20[4] = local_20[0];
      local_20[4][1] = local_20[1];
      local_20[4][2] = local_20[2];
      local_20[4][3] = local_20[3];
      return 0;
    }
  } while( true );
}

