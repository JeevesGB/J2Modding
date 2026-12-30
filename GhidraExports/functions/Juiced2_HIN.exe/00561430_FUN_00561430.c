// FUN_00561430 at 00561430

void FUN_00561430(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *local_10;
  int local_c;
  int local_4;
  
  pbVar5 = (byte *)(param_1 + 0x78);
  local_10 = (undefined4 *)(param_1 + 0x44);
  local_c = 0;
  local_4 = 6;
  do {
    if ((*pbVar5 & 2) != 0) {
      FUN_00561500(*(int *)(param_1 + 0x38) + local_c);
      iVar2 = *(int *)(param_1 + 0x38) + local_c;
      if (iVar2 != 0) {
        iVar3 = 1;
        puVar4 = (undefined4 *)(iVar2 + 4);
        do {
          *puVar4 = 0;
          puVar4[-1] = 0;
          puVar4[1] = 0;
          FUN_0040c864(1);
          puVar1 = (undefined2 *)*puVar4;
          *puVar4 = puVar1 + 1;
          if (puVar1 != (undefined2 *)0x0) {
            *puVar1 = 0;
          }
          puVar4 = puVar4 + 4;
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
      }
      *local_10 = 0xffffffff;
      *pbVar5 = *pbVar5 & 0xfd;
    }
    local_10 = local_10 + 1;
    local_c = local_c + 0x28;
    pbVar5 = pbVar5 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}

