// FUN_00424e6f at 00424e6f

void FUN_00424e6f(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 local_3c;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_10;
  uint local_c;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (puVar3 != *(undefined4 **)(param_1 + 0x24)) {
      do {
        puVar5 = puVar3 + 0xc;
        puVar6 = puVar3;
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar3[3] = 0;
        puVar3[7] = 0;
        puVar3[0xb] = 0;
        puVar3 = puVar3 + 0x28;
      } while (puVar3 != *(undefined4 **)(param_1 + 0x24));
    }
    FUN_00424a90(param_1);
    FUN_0042499c(param_1);
    FUN_00424b9a(param_1);
    FUN_00424d69(param_1);
    puVar3 = *(undefined4 **)(param_1 + 0x20);
    local_c = 0;
    if (puVar3 != *(undefined4 **)(param_1 + 0x24)) {
      do {
        uVar2 = puVar3[0x1c];
        puVar5 = puVar3;
        puVar7 = &local_3c;
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = (undefined8 *)((int)puVar7 + 4);
        }
        local_20 = puVar3[0x1d];
        local_10 = puVar3[0x1e];
        local_30 = uVar2;
        FUN_005b69d0(&local_3c);
        iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(puVar3[0x25] + 0x100) + 4) + 0x100) + 4);
        uVar8 = FUN_006bc496();
        if ((uVar8 & 1) == 0) {
          if ((local_c & 1) == 0) goto LAB_00424f4a;
LAB_00424f75:
          puVar1 = (uint *)(iVar4 + 0x16c);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          if ((local_c & 1) == 0) goto LAB_00424f75;
LAB_00424f4a:
          puVar1 = (uint *)(iVar4 + 0x16c);
          *puVar1 = *puVar1 | 1;
        }
        local_c = local_c + 1;
        puVar3 = puVar3 + 0x28;
      } while (puVar3 != *(undefined4 **)(param_1 + 0x24));
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}

