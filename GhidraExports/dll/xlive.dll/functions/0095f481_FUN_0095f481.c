// FUN_0095f481 at 0095f481

void __thiscall FUN_0095f481(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = 0;
  local_8 = 0;
  if (0 < iVar2) {
    do {
      puVar3 = *(undefined4 **)(param_1 + 4);
      puVar1 = (undefined4 *)(iVar4 + (int)puVar3);
      if (local_8 < iVar2 + -1) {
        puVar3 = puVar1 + 7;
      }
      local_c = param_2;
      local_30 = *puVar1;
      local_2c = puVar1[1];
      local_28 = puVar1[2];
      local_24 = puVar1[3];
      local_20 = puVar1[4];
      local_1c = puVar1[5];
      local_18 = *puVar3;
      local_14 = puVar3[1];
      FUN_00920ca9(&local_30,local_10);
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (local_8 < iVar2);
  }
  return;
}

