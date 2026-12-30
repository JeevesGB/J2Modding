// FUN_004f41ab at 004f41ab

void __thiscall FUN_004f41ab(int param_1,uint *param_2,uint *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_58;
  undefined1 local_51;
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((param_3 != (uint *)0x0) && (*(int *)(param_1 + 8) != 0)) &&
      (uVar7 = *param_3, uVar4 = *(int *)(param_1 + 0xa4) << 2, *param_3 = uVar4, uVar4 <= uVar7))
     && (param_2 != (uint *)0x0)) {
    iVar3 = *(int *)(param_1 + 0x20);
    uVar7 = -iVar3 + 0x40;
    puVar6 = (undefined8 *)(param_1 + 0x18);
    local_58 = uVar7;
    uVar8 = __allmul(*(undefined4 *)puVar6,*(undefined4 *)(param_1 + 0x1c),8,0);
    *puVar6 = uVar8;
    if (uVar7 < 9) {
      uVar7 = -iVar3 + 0x80;
      local_58 = uVar7;
    }
    if (uVar7 != 0) {
      memset(local_50,0,uVar7);
    }
    local_50[0] = 0x80;
    puVar1 = (undefined8 *)((int)&local_58 + uVar7);
    if (*(char *)(param_1 + 0xc) == '\0') {
      for (iVar3 = 2; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)puVar1 = *(undefined4 *)puVar6;
        puVar6 = (undefined8 *)((int)puVar6 + 4);
        puVar1 = (undefined8 *)((int)puVar1 + 4);
      }
      for (iVar3 = 0; uVar7 = local_58, iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar1 = *(undefined1 *)puVar6;
        puVar6 = (undefined8 *)((int)puVar6 + 1);
        puVar1 = (undefined8 *)((int)puVar1 + 1);
      }
    }
    else {
      puVar2 = (undefined8 *)(param_1 + 0x20);
      if (puVar1 == puVar6) {
        do {
          puVar2 = (undefined8 *)((int)puVar2 + -1);
          local_51 = *(undefined1 *)puVar1;
          *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
          puVar1 = (undefined8 *)((int)puVar1 + 1);
          *(undefined1 *)puVar2 = local_51;
        } while (puVar1 < puVar2);
      }
      else {
        do {
          puVar2 = (undefined8 *)((int)puVar2 + -1);
          *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
          puVar1 = (undefined8 *)((int)puVar1 + 1);
        } while (puVar6 < puVar2);
      }
    }
    local_58 = FUN_004f40be(local_50,uVar7);
    if (-1 < (int)local_58) {
      if (*(char *)(param_1 + 0xc) == '\0') {
        uVar7 = *param_3;
        puVar5 = (uint *)(param_1 + 100);
        for (uVar4 = uVar7 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_2 = *puVar5;
          puVar5 = puVar5 + 1;
          param_2 = param_2 + 1;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(char *)param_2 = (char)*puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
          param_2 = (uint *)((int)param_2 + 1);
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0xa4);
        puVar5 = (uint *)(param_1 + 100);
        do {
          uVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          *param_2 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18
          ;
          param_2 = param_2 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  FUN_0045228a();
  return;
}

