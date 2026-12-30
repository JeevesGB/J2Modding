// FUN_009343d9 at 009343d9

int FUN_009343d9(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_1a8 [152];
  undefined4 auStack_110 [4];
  undefined4 local_100 [36];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68 [8];
  undefined4 local_48 [8];
  undefined1 local_28 [24];
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = 0;
  FUN_009321c2(local_28,local_1a8,0xa0);
  auStack_110[2] = *in_EAX;
  local_8 = 0;
  auStack_110[3] = in_EAX[1];
  puVar2 = auStack_110 + 0x22;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar2 = puVar2 + 1;
  }
  do {
    iVar4 = 1;
    local_c = auStack_110 + 4;
    while( true ) {
      while (iVar1 = FUN_00934324(), iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00932203(local_28,0x20);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -8;
          goto LAB_00934518;
        }
        puVar5 = local_68;
        puVar6 = auStack_110 + 0x22;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar5 = local_48;
        puVar6 = puVar2;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_009322c7(local_28,puVar2 + 8);
        local_8 = local_8 + 1;
      }
      *local_c = local_70;
      local_c[1] = local_6c;
      iVar4 = iVar4 + 1;
      local_c = local_c + 2;
      if (iVar4 == 0x10) break;
      if (local_8 == 0) goto LAB_009344cf;
      iVar3 = FUN_00932203(local_28,0);
      local_8 = local_8 + -1;
      puVar2 = (undefined4 *)(iVar3 + -0x20);
      puVar5 = auStack_110 + 0x22;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_009322c7(local_28,(undefined4 *)(iVar3 + -0x20));
    }
    if (local_8 != 0) goto LAB_009344d5;
LAB_009344cf:
    local_10 = param_3;
LAB_009344d5:
    iVar1 = (*param_1)(param_2,auStack_110 + 2,iVar4,local_10);
    if (iVar1 < 0) break;
    auStack_110[2] = auStack_110[iVar4 * 2];
    auStack_110[3] = auStack_110[iVar4 * 2 + 1];
  } while (local_8 != 0);
LAB_00934518:
  FUN_009321e6(local_28);
  return iVar1;
}

