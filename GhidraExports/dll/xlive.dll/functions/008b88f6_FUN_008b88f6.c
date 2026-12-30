// FUN_008b88f6 at 008b88f6

void __thiscall FUN_008b88f6(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_8;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    local_8 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + local_8);
      if (puVar4[6] == 1) {
        puVar1 = (undefined4 *)FUN_00543191(4);
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          *puVar1 = *param_2;
        }
        *puVar4 = puVar1;
        if (puVar1 == (undefined4 *)0x0) {
          puVar4[6] = 0;
          puVar4[5] = 0;
        }
        else {
          puVar4[6] = 2;
          DVar2 = GetTickCount();
          puVar4[5] = DVar2;
        }
      }
      local_8 = local_8 + 0x1c;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  return;
}

