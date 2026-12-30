// FUN_0056dd90 at 0056dd90

void FUN_0056dd90(int *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  uint local_4;
  
  local_4 = 0;
  if (param_1[1] != 0) {
    local_8 = 0;
    do {
      iVar2 = *param_1 + local_8;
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
      local_8 = local_8 + 0x28;
      local_4 = local_4 + 1;
    } while (local_4 < (uint)param_1[1]);
  }
  return;
}

