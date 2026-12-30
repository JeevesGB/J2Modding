// FUN_008c08bf at 008c08bf

bool __thiscall
FUN_008c08bf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
            uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  
  iVar2 = FUN_00543191(0x418);
  if (iVar2 == 0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = (uint *)FUN_008c0406(param_2,param_3,param_4,param_6);
  }
  if (puVar3 != (uint *)0x0) {
    param_6 = 0;
    puVar4 = (uint *)(param_1 + 0x20);
    puVar5 = (undefined4 *)(-(uint)((uint *)*puVar4 != puVar4) & *puVar4);
    if (*(int *)(param_1 + 0x40) != 0) {
      do {
        if (puVar5 == (undefined4 *)0x0) break;
        iVar2 = _wcsicmp((wchar_t *)(puVar3 + 100),(wchar_t *)(puVar5 + 100));
        if (iVar2 < 1) {
          if ((*(uint *)(DAT_00a7b3a0 + 0x5c) != 0xff) &&
             (param_6 <= *(uint *)(DAT_00a7b3a0 + 0x5c))) {
            *(int *)(DAT_00a7b3a0 + 0x5c) = *(int *)(DAT_00a7b3a0 + 0x5c) + 1;
          }
          puVar1 = (undefined4 *)puVar5[1];
          puVar3[1] = (uint)puVar1;
          *puVar3 = (uint)puVar5;
          *puVar1 = puVar3;
          puVar5[1] = puVar3;
          *param_5 = param_6;
          break;
        }
        param_6 = param_6 + 1;
        puVar5 = (undefined4 *)((uint)*puVar5 & -(uint)((uint *)*puVar5 != puVar4));
      } while (param_6 < *(uint *)(param_1 + 0x40));
    }
    if (param_6 == *(uint *)(param_1 + 0x40)) {
      puVar5 = *(undefined4 **)(param_1 + 0x24);
      *puVar3 = (uint)puVar4;
      puVar3[1] = (uint)puVar5;
      *puVar5 = puVar3;
      *(uint **)(param_1 + 0x24) = puVar3;
      *param_5 = *(uint *)(param_1 + 0x40);
    }
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  return puVar3 != (uint *)0x0;
}

