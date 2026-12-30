// FUN_00519d29 at 00519d29

void FUN_00519d29(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_b28 [450];
  int local_420 [90];
  int local_2b8 [80];
  int local_178 [46];
  int local_c0 [40];
  int local_20;
  uint local_1c;
  undefined1 local_18 [4];
  int local_14;
  uint local_10;
  void *local_c;
  
  uVar2 = param_1;
  (**(code **)(*(int *)*in_EAX + 0x14))(param_1 + 0x14,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x18,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x1c,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x20,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 8,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0xc,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x73c,0x28);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x7b4,0x28);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x764,0x28);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x78c,0x28);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x7dc,10);
  (**(code **)(*(int *)*in_EAX + 0x14))(local_b28,0x708);
  (**(code **)(*(int *)*in_EAX + 0x14))(local_420,0x168);
  (**(code **)(*(int *)*in_EAX + 0x14))(local_178,0xb4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x7e6,1);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x7f0,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(local_18,4);
  FUN_005170f9();
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x7f4,1);
  (**(code **)(*(int *)*in_EAX + 0x14))(local_c0,0xa0);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x800,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 4,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x24,900);
  (**(code **)(*(int *)*in_EAX + 0x14))(uVar2 + 0x3ac,900);
  (**(code **)(*(int *)*in_EAX + 0x14))(local_2b8,0x140);
  param_1 = 0;
  piVar3 = local_b28;
  do {
    local_c = (void *)0x2d;
    do {
      local_14 = uVar2 + 0x804 + (param_1 >> 5) * 4;
      local_10 = param_1 & 0x1f;
      FUN_00524667(*piVar3 != 0);
      piVar3 = piVar3 + 1;
      param_1 = param_1 + 1;
      local_c = (void *)((int)local_c + -1);
    } while (local_c != (void *)0x0);
  } while ((int)param_1 < 0x1c2);
  param_1 = 0;
  piVar3 = local_420;
  do {
    local_10 = 3;
    do {
      local_c = (void *)0x3;
      do {
        local_20 = uVar2 + 0x840 + (param_1 >> 5) * 4;
        local_1c = param_1 & 0x1f;
        FUN_00524667(*piVar3 != 0);
        piVar3 = piVar3 + 1;
        param_1 = param_1 + 1;
        local_c = (void *)((int)local_c + -1);
      } while (local_c != (void *)0x0);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  } while ((int)param_1 < 0x5a);
  param_1 = 0;
  piVar3 = local_2b8;
  do {
    local_10 = 8;
    do {
      uVar5 = 1 << ((byte)param_1 & 0x1f);
      puVar1 = (uint *)(uVar2 + 0x730 + (param_1 >> 5) * 4);
      if (*piVar3 == 0) {
        *puVar1 = *puVar1 & ~uVar5;
      }
      else {
        *puVar1 = *puVar1 | uVar5;
      }
      piVar3 = piVar3 + 1;
      param_1 = param_1 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  } while ((int)param_1 < 0x50);
  local_c = (void *)0x0;
  piVar3 = local_c0;
  do {
    param_1 = 0;
    do {
      FUN_0051b20a(local_c,uVar2,*piVar3);
      param_1 = param_1 + 1;
      piVar3 = piVar3 + 1;
    } while ((int)param_1 < 4);
    local_c = (void *)((int)local_c + 1);
  } while ((int)local_c < 10);
  uVar5 = 0;
  do {
    FUN_004ffe4b(uVar5,uVar2,local_178[uVar5]);
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0x2d);
  (**(code **)(*(int *)*in_EAX + 0x14))(*(undefined4 *)(DAT_007a08e8 + 0x374),0x154);
  iVar4 = (**(code **)(*(int *)*in_EAX + 0x40))();
  if (iVar4 == 0) {
    (**(code **)(*(int *)*in_EAX + 0x14))(&param_1,4);
  }
  return;
}

