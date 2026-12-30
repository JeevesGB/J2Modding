// FUN_004958b7 at 004958b7

void __fastcall FUN_004958b7(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  puVar3 = (undefined4 *)(param_1 + 0x34);
  puVar1 = (undefined4 *)(param_2 + 8);
  iVar2 = param_1 - param_2;
  local_8 = 5;
  do {
    *puVar1 = *(undefined4 *)(iVar2 + (int)puVar1);
    puVar1[0xb] = *puVar3;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar3 = (undefined4 *)(param_1 + 0x48);
  puVar1 = (undefined4 *)(param_2 + 0x1c);
  local_8 = 3;
  do {
    *puVar1 = *(undefined4 *)((int)puVar1 + iVar2);
    puVar1[0xb] = *puVar3;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar3 = (undefined4 *)(param_1 + 0x54);
  puVar1 = (undefined4 *)(param_2 + 0x28);
  local_8 = 3;
  do {
    *puVar1 = *(undefined4 *)((int)puVar1 + iVar2);
    puVar1[0xb] = *puVar3;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_1 + 0x68);
  return;
}

