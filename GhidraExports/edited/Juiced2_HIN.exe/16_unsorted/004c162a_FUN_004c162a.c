// FUN_004c162a at 004c162a

void FUN_004c162a(int *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_8;
  
  piVar1 = param_1;
  if (param_2 == 0) {
    param_1[1] = *param_1;
  }
  else if ((uint)param_1[2] < param_2) {
    puVar2 = (undefined4 *)FUN_00401086(param_2 * 0x108);
    uVar3 = (param_1[1] - *param_1) / 0x108;
    if (*param_1 != 0) {
      local_8 = uVar3;
      if (param_2 <= uVar3) {
        local_8 = param_2;
      }
      if (local_8 != 0) {
        param_1 = (int *)0x0;
        puVar4 = puVar2;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)(*piVar1 + (int)param_1);
            puVar7 = puVar4;
            for (iVar5 = 0x42; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
          }
          param_1 = param_1 + 0x42;
          puVar4 = puVar4 + 0x42;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      FUN_0056e3b0(*piVar1);
    }
    *piVar1 = (int)puVar2;
    piVar1[1] = (int)(puVar2 + uVar3 * 0x42);
    piVar1[2] = param_2;
  }
  else if (param_2 < (uint)((param_1[1] - *param_1) / 0x108)) {
    param_1[1] = param_2 * 0x108 + *param_1;
  }
  return;
}

