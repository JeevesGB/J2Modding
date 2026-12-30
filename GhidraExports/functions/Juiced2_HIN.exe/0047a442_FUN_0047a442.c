// FUN_0047a442 at 0047a442

int __fastcall FUN_0047a442(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_28 [8];
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  char local_9;
  
  *(undefined4 *)(param_1 + 4) = 0;
  local_10 = param_1;
  if (*(int *)(*(int *)(param_2 + 4) + 0x114) == 0) {
    FUN_005a1f60((int)local_18);
    local_1c = 0;
    FUN_0042b278(local_28);
    iVar1 = FUN_00431ba0();
    local_9 = *(int *)(iVar1 + 4) != 0;
    FUN_0042a282((int)local_28);
    if (local_9 != '\0') {
      FUN_0059fcd0(local_14);
    }
    FUN_00418398();
    FUN_0042a1e1((int)local_20);
    FUN_0042a282((int)local_18);
  }
  else {
    FUN_005b8e00((int)local_28);
    FUN_004181f5();
    FUN_0042a282((int)local_28);
  }
  puVar2 = (undefined4 *)(*(int *)(param_2 + 4) + 0x2c);
  puVar3 = (undefined4 *)(*(int *)(local_10 + 4) + 0x2c);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_005b64f0();
  FUN_005b7a60(*(int *)(local_10 + 4));
  uVar4 = 0;
  if (*(int *)(*(int *)(param_2 + 4) + 0x104) - *(int *)(*(int *)(param_2 + 4) + 0x100) >> 3 != 0) {
    do {
      FUN_005b7c00(uVar4);
      FUN_0042a234();
      FUN_0047a442((int)local_20,(int)local_18,param_3);
      FUN_005b68f0(*(int *)(local_10 + 4),(int)local_20);
      FUN_0042a282((int)local_20);
      FUN_0042a282((int)local_18);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(*(int *)(param_2 + 4) + 0x104) -
                            *(int *)(*(int *)(param_2 + 4) + 0x100) >> 3));
  }
  return local_10;
}

