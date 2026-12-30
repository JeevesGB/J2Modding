// FUN_005199e0 at 005199e0

void FUN_005199e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint *puVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint *puVar7;
  undefined4 *unaff_ESI;
  bool bVar8;
  uint local_b24 [450];
  uint local_41c [90];
  uint local_2b4 [80];
  undefined4 local_174 [46];
  undefined4 local_bc [40];
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_18 = 0;
  iVar5 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar5 == 0) {
    local_18 = (**(code **)(*(int *)*unaff_ESI + 0x38))();
  }
  local_8 = (uint *)0x0;
  local_c = local_b24;
  do {
    local_10 = (uint *)0x2d;
    do {
      bVar3 = (byte)local_8;
      uVar6 = (uint)local_8 >> 5;
      local_8 = (uint *)((int)local_8 + 1);
      local_10 = (uint *)((int)local_10 + -1);
      bVar8 = local_10 != (uint *)0x0;
      puVar7 = local_c + 1;
      *local_c = (uint)((1 << (bVar3 & 0x1f) & *(uint *)(in_EAX + 0x804 + uVar6 * 4)) != 0);
      local_c = puVar7;
    } while (bVar8);
  } while ((int)local_8 < 0x1c2);
  uVar6 = 0;
  local_10 = local_41c;
  do {
    local_14 = 3;
    do {
      local_8 = (uint *)0x3;
      do {
        *local_10 = (uint)((1 << ((byte)uVar6 & 0x1f) & *(uint *)(in_EAX + 0x840 + (uVar6 >> 5) * 4)
                           ) != 0);
        local_10 = local_10 + 1;
        uVar6 = uVar6 + 1;
        local_8 = (uint *)((int)local_8 + -1);
      } while (local_8 != (uint *)0x0);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  } while ((int)uVar6 < 0x5a);
  local_c = (uint *)0x0;
  local_8 = local_2b4;
  do {
    local_14 = 8;
    do {
      bVar3 = (byte)local_c;
      uVar6 = (uint)local_c >> 5;
      local_c = (uint *)((int)local_c + 1);
      local_14 = local_14 + -1;
      bVar8 = local_14 != 0;
      puVar7 = local_8 + 1;
      *local_8 = (uint)((1 << (bVar3 & 0x1f) & *(uint *)(in_EAX + 0x730 + uVar6 * 4)) != 0);
      local_8 = puVar7;
    } while (bVar8);
  } while ((int)local_c < 0x50);
  local_8 = (uint *)0x0;
  local_10 = local_bc;
  do {
    local_c = (uint *)0x0;
    do {
      bVar8 = FUN_0051b1c8((int)local_8,in_EAX,(int)local_c);
      puVar7 = local_10;
      iVar5 = (int)local_c + 1;
      puVar4 = local_10 + 1;
      local_c = (uint *)iVar5;
      *local_10 = CONCAT31(extraout_var,bVar8);
      local_10 = puVar4;
    } while (iVar5 < 4);
    local_8 = (uint *)((int)local_8 + 1);
  } while ((int)local_8 < 10);
  local_8 = (undefined4 *)0x0;
  do {
    bVar8 = FUN_0051b18a(puVar7,in_EAX);
    puVar7 = local_8;
    puVar2 = (undefined4 *)((int)local_8 + 1);
    puVar1 = local_174 + (int)local_8;
    local_8 = puVar2;
    *puVar1 = CONCAT31(extraout_var_00,bVar8);
  } while ((int)puVar2 < 0x2d);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x14,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x18,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x1c,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x20,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 8,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0xc,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x73c,0x28);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x7b4,0x28);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x764,0x28);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x78c,0x28);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x7dc,10);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(local_b24,0x708);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(local_41c,0x168);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(local_174,0xb4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x7e6,1);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x7f0,4);
  local_1c = *(undefined4 *)(DAT_007992bc + 0x74);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_1c,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x7f4,1);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(local_bc,0xa0);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x800,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 4,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x24,900);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x3ac,900);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(local_2b4,0x140);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(*(undefined4 *)(DAT_007a08e8 + 0x374),0x154);
  iVar5 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar5 == 0) {
    local_14 = (**(code **)(*(int *)*unaff_ESI + 0x38))();
    local_14 = local_14 - local_18;
    (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_14,4);
  }
  return;
}

